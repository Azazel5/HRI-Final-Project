void FUN_000070ac(int param_1) {
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int unaff_r5;
  if (3 < param_1) {
    FUN_00006dfc(s_Source\IR\bot_to_bot_infrared.c_000074a4, 0x3bf, 0);
  }
  *(undefined4 *)(DAT_000074c8 + param_1 * 4) =
      *(undefined4 *)(DAT_000074c4 + 0x24);
  if (((*(uint *)(DAT_000074c4 + 0x10) & 1) == 0) ||
      (*DAT_000074cc != *DAT_000074d0 || DAT_000074cc[1] != DAT_000074d0[1])) {
    uVar2 = DAT_000074d0[1];
    puVar3 = (uint *)(DAT_000074d4 + param_1 * 8);
    *puVar3 = *DAT_000074d0;
    puVar3[1] = uVar2;
  } else {
    uVar6 = *DAT_000074d0;
    uVar2 = DAT_000074d0[1];
    piVar7 = (int *)(DAT_000074d4 + param_1 * 8);
    *piVar7 = uVar6 + 1;
    piVar7[1] = uVar2 + (0xfffffffe < uVar6);
    if (*(int *)(DAT_000074c8 + param_1 * 4) == 0x7f) {
      *(undefined4 *)(DAT_000074c8 + param_1 * 4) = 0;
    }
  }
  if (param_1 == 0) {
    unaff_r5 = func_0xffff6370(DAT_000074d8, 0x2000);
  } else if (param_1 == 1) {
    unaff_r5 = func_0xffff6370(DAT_000074d8, 0x4000);
  } else if (param_1 == 2) {
    unaff_r5 = func_0xffff6370(DAT_000074d8, 0x8000);
  } else if (param_1 == 3) {
    unaff_r5 =
        func_0xffff6370(*(undefined4 *)(DAT_000074dc + 2), *DAT_000074dc);
  }
  puVar3 = (uint *)(DAT_000074e0 + param_1 * 8);
  uVar2 = *puVar3;
  if ((uint)(*DAT_000074d0 - uVar2 < 10) <=
      -((DAT_000074d0[1] - puVar3[1]) - (uint)(*DAT_000074d0 < uVar2))) {
    *(undefined4 *)(DAT_000074e4 + param_1 * 4) = 0;
    *(undefined2 *)(DAT_000074e8 + param_1 * 2) = 0;
    *(undefined1 *)(DAT_000074ec + param_1) = 0;
  }
  puVar4 = (undefined4 *)(DAT_000074d4 + param_1 * 8);
  uVar5 = puVar4[1];
  puVar8 = (undefined4 *)(DAT_000074e0 + param_1 * 8);
  *puVar8 = *puVar4;
  puVar8[1] = uVar5;
  if (unaff_r5 == 0) {
    puVar3 = (uint *)(DAT_000074d4 + param_1 * 8);
    *(ulonglong *)(DAT_000074f0 + param_1 * 8) =
        (ulonglong)*puVar3 * 0x80 +
        CONCAT44(puVar3[1] * 0x80, *(undefined4 *)(DAT_000074c8 + param_1 * 4));
  } else {
    puVar3 = (uint *)(DAT_000074d4 + param_1 * 8);
    *(ulonglong *)(DAT_000074f4 + param_1 * 8) =
        (ulonglong)*puVar3 * 0x80 +
        CONCAT44(puVar3[1] * 0x80, *(undefined4 *)(DAT_000074c8 + param_1 * 4));
  }
  iVar1 = DAT_000074e4;
  *(int *)(DAT_000074e4 + param_1 * 4) =
      *(int *)(DAT_000074e4 + param_1 * 4) + 1;
  if (*(int *)(iVar1 + param_1 * 4) != 1) {
    if (*(uint *)(iVar1 + param_1 * 4) < 0x10) {
      if ((*(byte *)(iVar1 + param_1 * 4) & 1) == 0) {
        puVar3 = (uint *)(DAT_000074f4 + param_1 * 8);
        uVar6 = *puVar3;
        uVar2 = puVar3[1];
        puVar3 = (uint *)(DAT_000074f0 + param_1 * 8);
        uVar11 = *puVar3;
        uVar9 = puVar3[1];
        piVar7 = (int *)(DAT_000074f8 + param_1 * 8);
        *piVar7 = uVar6 - uVar11;
        piVar7[1] = (uVar2 - uVar9) - (uint)(uVar6 < uVar11);
      } else {
        puVar3 = (uint *)(DAT_000074f0 + param_1 * 8);
        uVar9 = *puVar3;
        uVar2 = puVar3[1];
        puVar3 = (uint *)(DAT_000074f4 + param_1 * 8);
        uVar6 = *puVar3;
        uVar11 = puVar3[1];
        piVar7 = (int *)(DAT_000074fc + param_1 * 8);
        *piVar7 = uVar9 - uVar6;
        piVar7[1] = (uVar2 - uVar11) - (uint)(uVar9 < uVar6);
        puVar3 = (uint *)(DAT_000074fc + param_1 * 8);
        uVar11 = *puVar3;
        uVar2 = puVar3[1];
        puVar3 = (uint *)(DAT_000074f8 + param_1 * 8);
        uVar6 = *puVar3;
        uVar9 = puVar3[1];
        piVar7 = (int *)(DAT_00007500 + param_1 * 8);
        *piVar7 = uVar11 + uVar6;
        piVar7[1] = uVar2 + uVar9 + (uint)CARRY4(uVar11, uVar6);
        puVar3 = (uint *)(DAT_00007500 + param_1 * 8);
        uVar2 = puVar3[1];
        if ((uVar2 == 0 && (0x167 < *puVar3) <= uVar2) ||
            (puVar3 = (uint *)(DAT_00007500 + param_1 * 8),
             (uint)(*puVar3 < 0x191) <= -puVar3[1])) {
          *(undefined1 *)(DAT_000074ec + param_1) = 1;
        } else {
          puVar3 = (uint *)(DAT_000074f8 + param_1 * 8);
          uVar2 = puVar3[1];
          puVar10 = (uint *)(DAT_000074fc + param_1 * 8);
          uVar6 = puVar10[1];
          if (uVar6 < uVar2 || uVar2 - uVar6 < (uint)(*puVar10 <= *puVar3)) {
            *(short *)(DAT_000074e8 + param_1 * 2) =
                *(short *)(DAT_000074e8 + param_1 * 2) << 1;
          } else {
            *(short *)(DAT_000074e8 + param_1 * 2) =
                *(short *)(DAT_000074e8 + param_1 * 2) * 2 + 1;
          }
        }
      }
    } else if (0xf < *(uint *)(DAT_000074e4 + param_1 * 4)) {
      puVar3 = (uint *)(DAT_000074f4 + param_1 * 8);
      uVar6 = *puVar3;
      uVar2 = puVar3[1];
      puVar3 = (uint *)(DAT_000074f0 + param_1 * 8);
      uVar9 = *puVar3;
      uVar11 = puVar3[1];
      piVar7 = (int *)(DAT_000074f8 + param_1 * 8);
      *piVar7 = uVar6 - uVar9;
      piVar7[1] = (uVar2 - uVar11) - (uint)(uVar6 < uVar9);
      puVar3 = (uint *)(DAT_000074f8 + param_1 * 8);
      uVar2 = puVar3[1];
      if ((uVar2 == 0 && (0x4f < *puVar3) <= uVar2) ||
          (puVar3 = (uint *)(DAT_000074f8 + param_1 * 8),
           piVar7 = (int *)puVar3[1],
           (uint)(*puVar3 < 0xb5) <= (uint) - (int)piVar7)) {
        puVar3 = (uint *)(DAT_000074f8 + param_1 * 8);
        uVar2 = puVar3[1];
        if ((uVar2 == 0 && (0x9f < *puVar3) <= uVar2) ||
            (puVar3 = (uint *)(DAT_000074f8 + param_1 * 8), uVar2 = *puVar3,
             piVar7 = (int *)(0x168 - uVar2),
             (uint)(uVar2 < 0x169) <= -puVar3[1])) {
          *(undefined1 *)(DAT_000074ec + param_1) = 1;
        } else {
          *(short *)(DAT_000074e8 + param_1 * 2) =
              *(short *)(DAT_000074e8 + param_1 * 2) << 1;
        }
      } else {
        *(short *)(DAT_000074e8 + param_1 * 2) =
            *(short *)(DAT_000074e8 + param_1 * 2) * 2 + 1;
      }
      if (*(char *)(DAT_000074ec + param_1) == '\0') {
        uVar2 = ~(uint) * (byte *)(DAT_000074e8 + param_1 * 2);
        uVar5 = FUN_0000509c(uVar2 & 0xff, uVar2, piVar7);
        iVar1 = DAT_00007504;
        *(undefined4 *)(DAT_00007504 + param_1 * 4) = uVar5;
        if (*DAT_00007508 != '\0') {
          *(undefined4 *)(DAT_0000750c + param_1 * 4) =
              *(undefined4 *)(iVar1 + param_1 * 4);
          puVar3 = DAT_00007510;
          uVar2 = DAT_000074d0[1];
          *DAT_00007510 = *DAT_000074d0;
          puVar3[1] = uVar2;
          if (*DAT_00007514 != '\0') {
            FUN_0001180c(
                s_ % d_ % d_ % d_0000751b + 1, param_1,
                *(undefined4 *)(DAT_0000750c + param_1 * 4),
                (int)(short)((short)*DAT_00007510 - (short)*_DAT_00007518));
          }
        }
        if ((((*DAT_00007508 == '\0') &&
              (*DAT_00007528 = 1, piVar7 = DAT_00007538,
               *(uint *)(DAT_00007504 + param_1 * 4) !=
                   (*DAT_0000752c & 0xf))) &&
             (*(uint *)(DAT_00007504 + param_1 * 4) !=
              (*DAT_00007530 & 0xf))) &&
            ((*(uint *)(DAT_00007504 + param_1 * 4) != (*DAT_00007534 & 0xf) &&
              (*(uint *)(DAT_00007504 + param_1 * 4) < 7)))) {
          *DAT_00007538 = *(int *)(DAT_00007504 + param_1 * 4) * 0x4b + 0x16 +
                          (*(uint *)(DAT_00007504 + param_1 * 4) & 1);
          piVar7[1] = 0;
        }
      }
      *(undefined1 *)(DAT_000074ec + param_1) = 0;
      *(undefined2 *)(DAT_000074e8 + param_1 * 2) = 0;
      *(undefined4 *)(DAT_000074e4 + param_1 * 4) = 0;
    }
  }
  return;
}
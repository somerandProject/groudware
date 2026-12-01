// rea decompile_all
// name: FUN_00d73a08
// address: 0xd73a08
// body: available
// range: 0xd73a08-0xd7407f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d73a08(long *param_1,uint param_2,long *param_3,uint *param_4)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  void *pvVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  ulong uVar22;
  short *psVar23;
  long lVar24;
  undefined8 *puVar25;
  short *psVar26;
  short *psVar27;
  ulong uVar28;
  long *plVar29;
  long **pplVar30;
  void *pvVar31;
  short sVar32;
  undefined8 uVar33;
  long *local_f8;
  undefined4 local_f0;
  ulong local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  uint uStack_58;
  undefined4 uStack_54;
  uint local_38 [2];
  
  if ((char)param_1[0xc] == '\0') {
    uVar8 = *(uint *)(param_1 + 4);
    if (uVar8 == param_2) {
      uVar4 = *(uint *)(param_1 + 8);
      uVar16 = (ulong)*(uint *)(param_3 + 1);
      uVar8 = uVar4 - *(uint *)(param_1 + 5);
      if (uVar4 - *(uint *)((long)param_1 + 0x3c) <= *(uint *)(param_1 + 5)) {
        uVar8 = *(uint *)((long)param_1 + 0x3c);
      }
      if ((*(uint *)(param_3 + 1) != 0) && (uVar8 != uVar4)) {
        lVar19 = param_1[6];
        piVar13 = (int *)*param_3;
        do {
          uVar16 = uVar16 - 1;
          *piVar13 = *piVar13 +
                     (int)*(short *)(lVar19 + (long)(int)(*(uint *)(param_1 + 7) & uVar8) * 2);
          if (uVar16 == 0) {
            return;
          }
          uVar8 = uVar8 + 1;
          piVar13 = piVar13 + 1;
        } while (uVar8 != *(uint *)(param_1 + 8));
      }
    }
    else {
      uVar4 = -param_2;
      if (-1 < (int)param_2) {
        uVar4 = param_2;
      }
      uVar11 = -uVar8;
      if (-1 < (int)uVar8) {
        uVar11 = uVar8;
      }
      if (param_2 != 0) {
        if (uVar8 == 0) {
          uVar11 = uVar4;
        }
        else {
          if (((uVar11 | uVar4) & 1) == 0) {
            uVar15 = 0;
            uVar18 = uVar4;
            uVar10 = uVar11;
            do {
              uVar11 = uVar10 >> 1;
              uVar3 = uVar18 | uVar10;
              uVar15 = uVar15 + 1;
              uVar4 = uVar18 >> 1;
              uVar18 = uVar18 >> 1;
              uVar10 = uVar11;
            } while ((uVar3 >> 1 & 1) == 0);
          }
          else {
            uVar15 = 0;
          }
          do {
            uVar18 = uVar4;
            uVar4 = uVar18 >> 1;
          } while ((uVar18 & 1) == 0);
          do {
            do {
              uVar4 = uVar11;
              uVar11 = uVar4 >> 1;
            } while ((uVar4 & 1) == 0);
            uVar10 = uVar18;
            if (uVar18 <= uVar4) {
              uVar10 = uVar4;
              uVar4 = uVar18;
            }
            uVar18 = uVar4;
            uVar11 = uVar10 - uVar18;
          } while (uVar10 - uVar18 != 0);
          uVar11 = uVar18 << (ulong)(uVar15 & 0x1f);
        }
      }
      uVar4 = 0;
      if (uVar11 != 0) {
        uVar4 = (int)param_2 / (int)uVar11;
      }
      pplVar30 = (long **)(param_1 + 9);
      iVar21 = 0;
      if (uVar11 != 0) {
        iVar21 = (int)uVar8 / (int)uVar11;
      }
      uVar28 = (long)iVar21 | (ulong)uVar4 << 0x20;
      local_c8 = uVar28;
      local_38[0] = param_2;
      uVar16 = (**(code **)(**pplVar30 + 0x18))();
      if (uVar16 != uVar28) {
        lVar19 = *(long *)(*param_1 + 0x20);
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(&local_f8,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0xa2b00000030,
                     lVar19 + 0x10,0,uVar5);
        plVar6 = local_f8;
        if (local_f8 != (long *)0x0) {
          local_60 = (char *)0x0;
          uStack_58 = 0;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d73be4 to 00d73cd3 has its CatchHandler @ 00d740ac */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_54,uStack_58);
          plVar6 = plVar6 + 8;
          local_90 = local_60;
          FUN_0117db64(plVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x4a;
          local_a0 = "Rtp::Private::AudioIo::Session::Group::SessionInfo::accumulateIncomingData";
          local_b0 = local_70;
          FUN_0117d7a0(plVar6,&local_a0,&local_b0);
          FUN_0117dc58(plVar6,&local_c0);
          plVar6 = local_f8;
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = 0;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          uStack_88 = CONCAT44(uStack_54,uStack_58);
          plVar6 = plVar6 + 8;
          local_90 = local_60;
          FUN_0117db64(plVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x21;
          local_a0 = "Mixing resampler change required.";
          local_b0 = local_70;
          FUN_0117d7a0(plVar6,&local_a0,&local_b0);
          FUN_0117dc58(plVar6,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58 = 0x11;
          local_60 = "Current Bandwidth";
          uStack_68 = 3;
                    /* try { // try from 00d73cf8 to 00d73d07 has its CatchHandler @ 00d740a0 */
          uVar5 = FUN_00d76824(&local_f8,&local_60,&local_70,param_1 + 4);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          uStack_58 = 0x10;
          local_60 = "Mixing Bandwidth";
                    /* try { // try from 00d73d24 to 00d73d33 has its CatchHandler @ 00d7409c */
          uVar5 = FUN_00d76824(uVar5,&local_60,&local_70,local_38);
                    /* try { // try from 00d73d44 to 00d73d7f has its CatchHandler @ 00d740a8 */
          local_80 = (undefined *)(**(code **)(**pplVar30 + 0x18))();
          local_70 = &DAT_0029b1fb;
          local_60 = "Current Resampling Ratio";
          uStack_58 = 0x18;
          uStack_68 = 3;
          uVar5 = FUN_00d77ac8(uVar5,&local_60,&local_70,&local_80);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          uStack_58 = 0x19;
          local_60 = "Required Resampling Ratio";
                    /* try { // try from 00d73d9c to 00d73dab has its CatchHandler @ 00d74098 */
          FUN_00d77ac8(uVar5,&local_60,&local_70,&local_c8);
        }
        FUN_0109275c(&local_f8);
        FUN_01071f28(&local_f8,local_c8);
        if (pplVar30 != &local_f8) {
                    /* try { // try from 00d73dd0 to 00d73dd3 has its CatchHandler @ 00d74084 */
          plVar6 = (long *)FUN_01072094();
          plVar29 = *pplVar30;
          *pplVar30 = local_f8;
          local_f8 = plVar6;
                    /* try { // try from 00d73de0 to 00d73de3 has its CatchHandler @ 00d74080 */
          plVar6 = (long *)FUN_01072094();
          if ((plVar29 != (long *)0x0) && (plVar29 != plVar6)) {
            (**(code **)(*plVar29 + 8))(plVar29);
          }
        }
        plVar6 = local_f8;
                    /* try { // try from 00d73e04 to 00d73e07 has its CatchHandler @ 00d740a4 */
        plVar29 = (long *)FUN_01072094();
        if ((plVar6 != plVar29) && (local_f8 != (long *)0x0)) {
          (**(code **)(*local_f8 + 8))();
        }
      }
      uVar4 = (**(code **)(*(long *)param_1[9] + 0x28))((long *)param_1[9],(int)param_3[1]);
      uVar8 = *(uint *)(param_3 + 1);
      iVar21 = (int)param_1[10];
      if (iVar21 < (int)uVar8) {
        uVar11 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
        if ((int)uVar8 < 1) {
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = operator_new__((ulong)(uVar11 << 1));
        }
        pvVar31 = (void *)param_1[0xb];
        *(uint *)(param_1 + 10) = uVar11;
        param_1[0xb] = (long)pvVar7;
        if (iVar21 != 0) {
          memset(pvVar31,0,(long)iVar21 << 1);
        }
        if (pvVar31 != (void *)0x0) {
          operator_delete__(pvVar31);
        }
      }
      uVar8 = *param_4;
      if ((int)uVar8 < (int)uVar4) {
        uVar11 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
        if ((int)uVar4 < 1) {
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = operator_new__((ulong)(uVar11 << 1));
        }
        pvVar31 = *(void **)(param_4 + 2);
        *param_4 = uVar11;
        *(void **)(param_4 + 2) = pvVar7;
        if (uVar8 != 0) {
          memset(pvVar31,0,(long)(int)uVar8 << 1);
        }
        if (pvVar31 != (void *)0x0) {
          operator_delete__(pvVar31);
        }
      }
      iVar21 = *(int *)((long)param_1 + 0x3c);
      iVar2 = (int)param_1[8];
      pcVar9 = *(char **)(param_4 + 2);
      if (*(uint *)(param_1 + 5) < (uint)(iVar2 - iVar21)) {
        iVar21 = iVar2 - *(uint *)(param_1 + 5);
        *(int *)((long)param_1 + 0x3c) = iVar21;
      }
      if (uVar4 == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        uVar8 = *(uint *)(param_1 + 7);
        lVar19 = param_1[6];
        do {
          iVar12 = (int)uVar16;
          if ((iVar21 - iVar2) + iVar12 == 0) goto LAB_00d73f6c;
          *(undefined2 *)(pcVar9 + uVar16 * 2) =
               *(undefined2 *)(lVar19 + (long)(int)(iVar21 + iVar12 & uVar8) * 2);
          uVar16 = uVar16 + 1;
          *(int *)((long)param_1 + 0x3c) = iVar21 + iVar12 + 1;
        } while (uVar4 != uVar16);
        uVar16 = (ulong)uVar4;
      }
LAB_00d73f6c:
      uVar8 = uVar4 - (int)uVar16;
      if (uVar8 != 0) {
        memset(pcVar9 + (uVar16 & 0xffffffff) * 2,0,
               -(ulong)(uVar8 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar8 << 1);
        pcVar9 = *(char **)(param_4 + 2);
      }
      local_f8 = (long *)param_1[0xb];
      local_f0 = (undefined4)param_3[1];
      local_60 = pcVar9;
      uStack_58 = uVar4;
      (**(code **)(*(long *)param_1[9] + 0x48))((long *)param_1[9],&local_f8,&local_60);
      iVar21 = (int)param_3[1];
      lVar19 = (long)iVar21;
      if (iVar21 != 0) {
        lVar14 = param_1[0xb];
        lVar17 = *param_3;
        if (2 < iVar21 - 1U) {
          uVar16 = (ulong)(iVar21 - 1U) + 1;
          lVar24 = lVar19 + -2;
          uVar22 = uVar16 & 0x1fffffffc;
          lVar19 = lVar19 - uVar22;
          psVar23 = (short *)(lVar14 + lVar24 * 2);
          puVar25 = (undefined8 *)(lVar17 + lVar24 * 4);
          uVar28 = uVar22;
          do {
            psVar1 = psVar23 + 1;
            psVar27 = psVar23 + -1;
            uVar28 = uVar28 - 4;
            psVar26 = psVar23 + -2;
            sVar32 = *psVar23;
            psVar23 = psVar23 + -4;
            uVar5 = NEON_rev64(CONCAT44((int)sVar32,(int)*psVar1),4);
            uVar33 = NEON_rev64(CONCAT44((int)*psVar26,(int)*psVar27),4);
            *puVar25 = CONCAT44((int)((ulong)*puVar25 >> 0x20) + (int)((ulong)uVar5 >> 0x20),
                                (int)*puVar25 + (int)uVar5);
            puVar25[-1] = CONCAT44((int)((ulong)puVar25[-1] >> 0x20) + (int)((ulong)uVar33 >> 0x20),
                                   (int)puVar25[-1] + (int)uVar33);
            puVar25 = puVar25 + -2;
          } while (uVar28 != 0);
          if (uVar16 == uVar22) {
            return;
          }
        }
        lVar17 = lVar17 + -4;
        do {
          lVar20 = lVar19 * 4;
          lVar24 = lVar19 * 2;
          lVar19 = lVar19 + -1;
          *(int *)(lVar17 + lVar20) =
               *(int *)(lVar17 + lVar20) + (int)*(short *)(lVar14 + -2 + lVar24);
        } while ((int)lVar19 != 0);
      }
    }
  }
  return;
}


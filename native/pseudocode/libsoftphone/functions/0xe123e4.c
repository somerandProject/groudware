// rea decompile_all
// name: FUN_00e123e4
// address: 0xe123e4
// body: available
// range: 0xe123e4-0xe12c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e123e4(long param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  bool bVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined *puVar16;
  int iVar17;
  ulong uVar18;
  char *pcVar19;
  long lVar20;
  long *local_140;
  char *local_138;
  char *local_130;
  undefined *local_128;
  char *local_120;
  undefined *local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  long *local_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  long *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  long *local_60;
  int iStack_58;
  undefined4 uStack_54;
  
  uVar15 = *(uint *)(param_1 + 0x914);
  iVar17 = (*(int *)(param_1 + 0x910) - uVar15) + 0x80;
  iVar12 = (int)uVar15 % 0x80;
  iVar13 = 0x80 - iVar12;
  if (iVar17 <= 0x80 - iVar12) {
    iVar13 = iVar17;
  }
  uVar10 = uVar15;
  if ((iVar13 == 0) &&
     (iVar17 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar17, iVar17 == 0x80)) {
    uVar10 = uVar15 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar15 = uVar15 - 1;
    if (-1 < (int)uVar10) {
      uVar15 = uVar10;
    }
    iVar12 = uVar10 - (uVar15 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar12 * 8 + 0x918) = "processDelayedRequests";
  *(uint *)(param_1 + 0x914) = uVar10 + 1;
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xc5200000031,
               param_1 + 0x10,0,uVar7);
  pcVar19 = local_f0;
  if (local_f0 != (char *)0x0) {
    local_60 = (long *)0x0;
    iStack_58 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78._0_4_ = 3;
    uStack_78._4_4_ = uStack_b4;
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e124e8 to 00e1254b has its CatchHandler @ 00e12cbc */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88._0_4_ = iStack_58;
    uStack_88._4_4_ = uStack_54;
    pcVar19 = pcVar19 + 0x40;
    local_90 = local_60;
    FUN_0117db64(pcVar19,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x23;
    local_a0 = "Sip::Shared::processDelayedRequests";
    local_b0 = local_70;
    FUN_0117d7a0(pcVar19,&local_a0,&local_b0);
    FUN_0117dc58(pcVar19,&local_c0);
    uVar15 = *(uint *)(param_1 + 0x370);
    if (uVar15 < 4) {
      local_80 = (&PTR_DAT_013e8798)[(int)uVar15];
      uVar11 = *(undefined4 *)(&DAT_002cf310 + (long)(int)uVar15 * 4);
    }
    else {
      uVar11 = 3;
      local_80 = &DAT_002873af;
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar11);
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
    iStack_58 = 0x14;
    local_60 = (long *)0x2a353a;
                    /* try { // try from 00e125a8 to 00e125bb has its CatchHandler @ 00e12cb8 */
    uVar7 = FUN_008bcf9c(&local_f0,&local_60,&local_70,&local_80);
    bVar6 = *(char *)(param_1 + 0x90c) != '\0';
    local_90 = (long *)&DAT_0027c07d;
    if (bVar6) {
      local_90 = (long *)&DAT_00275f42;
    }
    uVar11 = 2;
    if (bVar6) {
      uVar11 = 3;
    }
    local_70 = &DAT_0029b1fb;
    local_60 = (long *)0x276cd0;
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar11);
    uStack_68 = 3;
    iStack_58 = 0xd;
                    /* try { // try from 00e12608 to 00e12617 has its CatchHandler @ 00e12cb4 */
    uVar7 = FUN_008e22fc(uVar7,&local_60,&local_70,&local_90);
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
    local_a0 = (char *)CONCAT44(local_a0._4_4_,*(undefined4 *)(param_1 + 0x4a8));
    local_60 = (long *)0x2a354f;
    iStack_58 = 0x1a;
                    /* try { // try from 00e1263c to 00e1264b has its CatchHandler @ 00e12cb0 */
    uVar7 = FUN_008e24ac(uVar7,&local_60,&local_70,&local_a0);
    local_70 = &DAT_0029b1fb;
    local_b0 = (undefined *)CONCAT44(local_b0._4_4_,*(undefined4 *)(param_1 + 0x4b8));
    local_60 = (long *)0x2b2403;
    iStack_58 = 0x1b;
    uStack_68 = 3;
                    /* try { // try from 00e12674 to 00e12683 has its CatchHandler @ 00e12cac */
    uVar7 = FUN_008e24ac(uVar7,&local_60,&local_70,&local_b0);
    local_100 = "Number of Delayed Requests";
    local_f8 = 0x1a;
    local_110 = "%{}+%{}";
    local_108 = 7;
    local_60 = (long *)CONCAT44(local_60._4_4_,*(undefined4 *)(param_1 + 0x4c8));
    local_70 = (undefined *)CONCAT44(local_70._4_4_,*(undefined4 *)(param_1 + 0x4d8));
                    /* try { // try from 00e126bc to 00e126cf has its CatchHandler @ 00e12ca8 */
    FUN_00e287bc(uVar7,&local_100,&local_110,&local_60,&local_70);
  }
  FUN_0109275c(&local_f0);
  uVar15 = *(uint *)(param_1 + 0x914);
  iVar13 = *(int *)(param_1 + 0x910);
  iVar17 = (iVar13 - uVar15) + 0x80;
  iVar14 = (int)uVar15 % 0x80;
  iVar12 = 0x80 - iVar14;
  if (iVar17 <= 0x80 - iVar14) {
    iVar12 = iVar17;
  }
  uVar10 = uVar15;
  if (iVar12 == 0) {
    iVar13 = iVar13 + 1;
    *(int *)(param_1 + 0x910) = iVar13;
    if (iVar13 == 0x80) {
      uVar10 = uVar15 - 0x80;
      iVar13 = 0;
      uVar15 = uVar15 - 1;
      if (-1 < (int)uVar10) {
        uVar15 = uVar10;
      }
      *(undefined4 *)(param_1 + 0x910) = 0;
      iVar14 = uVar10 - (uVar15 & 0xffffff80);
    }
  }
  *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "isDelayingRequestsWaitingForGlobalContact";
  uVar15 = uVar10 + 1;
  *(uint *)(param_1 + 0x914) = uVar15;
  if ((*(char *)(param_1 + 0x25d) == '\0') || (*(int *)(param_1 + 0x370) != 1)) {
    iVar14 = (int)uVar15 % 0x80;
    iVar17 = (iVar13 - uVar15) + 0x80;
    iVar12 = 0x80 - iVar14;
    if (iVar17 <= 0x80 - iVar14) {
      iVar12 = iVar17;
    }
    if ((iVar12 == 0) && (*(int *)(param_1 + 0x910) = iVar13 + 1, iVar13 + 1 == 0x80)) {
      uVar15 = uVar10 - 0x7f;
      *(undefined4 *)(param_1 + 0x910) = 0;
      if (-1 < (int)uVar15) {
        uVar10 = uVar15;
      }
      iVar14 = uVar15 - (uVar10 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "isDelayingRequestsWaitingForRegistration";
    *(uint *)(param_1 + 0x914) = uVar15 + 1;
    if ((*(char *)(param_1 + 0x26a) == '\0') || (*(char *)(param_1 + 0x90c) != '\0')) {
      iVar17 = *(int *)(param_1 + 0x4a8);
      while (iVar17 != 0) {
        pcVar19 = *(char **)(*(long *)(param_1 + 0x4a0) + (long)(iVar17 + -1) * 8);
        *(int *)(param_1 + 0x4a8) = iVar17 + -1;
        local_f0 = pcVar19;
                    /* try { // try from 00e12950 to 00e1295f has its CatchHandler @ 00e12d4c */
        FUN_00e17020(param_1,pcVar19,0);
        local_f0 = (char *)0x0;
                    /* try { // try from 00e12968 to 00e12973 has its CatchHandler @ 00e12d3c */
        local_120 = pcVar19;
        FUN_01133d68(param_1 + 0x598,&local_120);
        pcVar19 = local_120;
        if (local_120 != (char *)0x0) {
          FUN_0122c6f4(local_120);
          operator_delete(pcVar19);
        }
        iVar17 = *(int *)(param_1 + 0x4a8);
        local_120 = (char *)0xffffffffffffffff;
      }
      iVar17 = *(int *)(param_1 + 0x4b8);
      while (iVar17 != 0) {
        local_f0 = (char *)(*(long *)(param_1 + 0x4b0) + (long)iVar17 * 0x10);
        puVar16 = *(undefined **)(local_f0 + -8);
        local_60 = (long *)(local_f0 + -0x10);
        lVar20 = *local_60;
        iStack_58 = 1;
        local_e8 = (long *)((ulong)local_e8 & 0xffffffff00000000);
        local_70 = puVar16;
        FUN_00e3a890(&local_60,&local_f0);
        *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + -1;
                    /* try { // try from 00e129f0 to 00e129ff has its CatchHandler @ 00e12d30 */
        FUN_00e17020(param_1,puVar16,0);
        local_70 = (undefined *)0x0;
                    /* try { // try from 00e12a08 to 00e12a17 has its CatchHandler @ 00e12d20 */
        local_128 = puVar16;
        FUN_01133c84(param_1 + 0x598,lVar20,&local_128);
        puVar16 = local_128;
        if (local_128 != (undefined *)0x0) {
          FUN_0122c6f4(local_128);
          operator_delete(puVar16);
        }
        iVar17 = *(int *)(param_1 + 0x4b8);
        local_128 = (undefined *)0xffffffffffffffff;
      }
      iVar17 = *(int *)(param_1 + 0x4c8);
      if (iVar17 != 0) {
        do {
          pcVar19 = *(char **)(*(long *)(param_1 + 0x4c0) + (long)(iVar17 + -1) * 8);
          *(int *)(param_1 + 0x4c8) = iVar17 + -1;
          local_f0 = pcVar19;
                    /* try { // try from 00e12a6c to 00e12a77 has its CatchHandler @ 00e12d0c */
          FUN_00e17020(param_1,*(undefined8 *)(pcVar19 + 8),0);
                    /* try { // try from 00e12a7c to 00e12a83 has its CatchHandler @ 00e12d08 */
          local_60 = (long *)FUN_00e17bc0(param_1,*(undefined8 *)(pcVar19 + 8));
          local_f0 = (char *)0x0;
                    /* try { // try from 00e12a90 to 00e12a9f has its CatchHandler @ 00e12cf8 */
          local_130 = pcVar19;
          FUN_00e1ccf4(param_1 + 0x4e0,&local_60,&local_130);
          pcVar19 = local_130;
          if (local_130 != (char *)0x0) {
            FUN_00e3989c(local_130);
            operator_delete(pcVar19);
          }
          iVar17 = *(int *)(param_1 + 0x4c8);
          local_130 = (char *)0xffffffffffffffff;
        } while (iVar17 != 0);
      }
      iVar17 = *(int *)(param_1 + 0x4d8);
      if (iVar17 != 0) {
        do {
          pcVar19 = *(char **)(*(long *)(param_1 + 0x4d0) + (long)(iVar17 + -1) * 8);
          *(int *)(param_1 + 0x4d8) = iVar17 + -1;
          local_f0 = pcVar19;
                    /* try { // try from 00e12af4 to 00e12aff has its CatchHandler @ 00e12ce4 */
          FUN_00e17020(param_1,*(undefined8 *)(pcVar19 + 0x30),0);
                    /* try { // try from 00e12b04 to 00e12b0b has its CatchHandler @ 00e12ce0 */
          local_60 = (long *)FUN_00e17bc0(param_1,*(undefined8 *)(pcVar19 + 0x30));
          local_f0 = (char *)0x0;
                    /* try { // try from 00e12b18 to 00e12b27 has its CatchHandler @ 00e12cd0 */
          local_138 = pcVar19;
          FUN_00e17d74(param_1 + 0x4f0,&local_60,&local_138);
          pcVar19 = local_138;
          if (local_138 != (char *)0x0) {
            FUN_00e37e44(local_138);
            operator_delete(pcVar19);
          }
          iVar17 = *(int *)(param_1 + 0x4d8);
          local_138 = (char *)0xffffffffffffffff;
        } while (iVar17 != 0);
      }
      iVar17 = *(int *)(param_1 + 0x518);
      lVar20 = (long)iVar17;
      while (iVar17 != 0) {
        lVar20 = lVar20 + -1;
        lVar8 = *(long *)(*(long *)(param_1 + 0x510) + lVar20 * 0x18 + 0x10);
        iVar17 = *(int *)(lVar8 + 0x148);
        if (iVar17 != 0) {
          plVar1 = (long *)(lVar8 + 0x150);
          do {
            local_60 = *(long **)(*(long *)(lVar8 + 0x140) + (long)(iVar17 + -1) * 8);
            *(int *)(lVar8 + 0x148) = iVar17 + -1;
                    /* try { // try from 00e12bc8 to 00e12bd3 has its CatchHandler @ 00e12d74 */
            FUN_00e17020(param_1,local_60[1],0);
                    /* try { // try from 00e12bdc to 00e12be3 has its CatchHandler @ 00e12d70 */
            local_f0 = (char *)FUN_00e17bc0(param_1,local_60[1]);
            plVar5 = local_60;
            uVar15 = *(uint *)(lVar8 + 0x158);
            uVar18 = 0;
            local_60 = (long *)0x0;
            local_140 = plVar5;
            if (0 < (int)uVar15) {
              uVar10 = uVar15;
              do {
                uVar4 = uVar10 >> 1;
                uVar9 = (uint)uVar18;
                uVar2 = uVar4 + uVar9;
                bVar6 = *(char **)(*plVar1 +
                                  (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4)
                                  ) < local_f0;
                if (bVar6) {
                  uVar9 = uVar2 + 1;
                }
                uVar18 = (ulong)uVar9;
                uVar10 = uVar10 + ~uVar4;
                if (!bVar6) {
                  uVar10 = uVar4;
                }
              } while (0 < (int)uVar10);
            }
            if (((uint)uVar18 == uVar15) ||
               (*(char **)(*plVar1 + (-(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4)) !=
                local_f0)) {
              local_e8 = plVar5;
                    /* try { // try from 00e12c54 to 00e12c63 has its CatchHandler @ 00e12d60 */
              FUN_00e3f724(plVar1,uVar18,0,&local_f0);
              local_140 = (long *)0x0;
            }
            else {
              lVar3 = *plVar1 + (long)(int)(uint)uVar18 * 0x10;
              local_f0 = *(char **)(lVar3 + 8);
              local_140 = (long *)0x0;
              *(long **)(lVar3 + 8) = plVar5;
              FUN_00e270fc(&local_f0);
            }
            FUN_00e270fc(&local_140);
            FUN_00e270fc(&local_60);
            iVar17 = *(int *)(lVar8 + 0x148);
          } while (iVar17 != 0);
        }
        iVar17 = (int)lVar20;
      }
    }
    else {
      uVar15 = *(uint *)(param_1 + 0x4c8);
      if (uVar15 != 0) {
        uVar18 = 0;
        lVar20 = *(long *)(param_1 + 0x4c0);
        do {
          local_f0 = "method";
          local_e8 = (long *)CONCAT44(local_e8._4_4_,6);
          lVar8 = FUN_008ad5b4(*(long *)(*(long *)(lVar20 + uVar18 * 8) + 8) + 0x20,&local_f0);
          if ((*(int *)((long)*(long **)(lVar8 + 8) + -4) == 8) &&
             (**(long **)(lVar8 + 8) == 0x5245545349474552)) {
            uVar15 = (uint)uVar18;
            break;
          }
          uVar18 = uVar18 + 1;
        } while (uVar15 != uVar18);
      }
      iStack_58 = *(int *)(param_1 + 0x4c8) - uVar15;
      if (iStack_58 != 0) {
        local_60 = (long *)(*(long *)(param_1 + 0x4c0) + (long)(int)uVar15 * 8);
        local_f0 = (char *)(*(long *)(param_1 + 0x4c0) + ((long)(int)uVar15 + 1) * 8);
        puVar16 = (undefined *)*local_60;
        local_e8 = (long *)CONCAT44(local_e8._4_4_,
                                    *(int *)(param_1 + 0x4c8) - (int)((long)(int)uVar15 + 1));
        local_70 = puVar16;
        FUN_00e39c90(&local_60,&local_f0);
        *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + -1;
                    /* try { // try from 00e128c4 to 00e128cf has its CatchHandler @ 00e12c9c */
        FUN_00e17020(param_1,*(undefined8 *)(puVar16 + 8),0);
                    /* try { // try from 00e128d4 to 00e128db has its CatchHandler @ 00e12c98 */
        local_f0 = (char *)FUN_00e17bc0(param_1,*(undefined8 *)(puVar16 + 8));
        local_70 = (undefined *)0x0;
                    /* try { // try from 00e128ec to 00e128f7 has its CatchHandler @ 00e12c88 */
        local_118 = puVar16;
        FUN_00e1ccf4(param_1 + 0x4e0,&local_f0,&local_118);
        puVar16 = local_118;
        if (local_118 != (undefined *)0x0) {
          FUN_00e3989c(local_118);
          operator_delete(puVar16);
        }
      }
    }
  }
  return;
}


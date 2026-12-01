// rea decompile_all
// name: FUN_009d88c0
// address: 0x9d88c0
// body: available
// range: 0x9d88c0-0x9d9603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009d88c0(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined **ppuVar11;
  void *pvVar12;
  long lVar13;
  undefined **ppuVar14;
  char *local_248;
  undefined4 local_240;
  char *local_238;
  undefined4 local_230;
  long local_228;
  undefined4 local_220;
  char *local_218;
  undefined4 local_210;
  undefined4 *local_208;
  undefined4 local_200;
  long local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  long local_1d0;
  undefined4 local_1c8;
  undefined **local_1c0;
  undefined1 local_1b8 [40];
  undefined **local_190;
  undefined1 auStack_188 [8];
  undefined8 local_180;
  int local_178;
  undefined4 uStack_174;
  undefined7 uStack_170;
  undefined ***local_168;
  undefined4 *local_160;
  undefined4 local_158;
  undefined **local_150;
  undefined4 local_148;
  long local_140;
  int local_138;
  undefined4 *local_120;
  undefined4 local_118;
  undefined1 local_114 [4];
  undefined1 auStack_110 [16];
  void *local_100;
  ulong local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  void *local_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [16];
  void *local_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  void *local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined8 uStack_88;
  long local_68;
  
  FUN_00c71034(auStack_d0);
  local_148 = 8;
  local_150 = (undefined **)0x2a5322;
                    /* try { // try from 009d8908 to 009d8913 has its CatchHandler @ 009d967c */
  FUN_00963450(auStack_d0,&local_150);
  local_b0 = local_a4;
  local_a8 = 0;
  local_a4[0] = 0;
  FUN_0121c688(&local_b0,auStack_d0);
  local_a0 = local_c0;
  local_98 = local_b8;
  local_c0 = (void *)0xffffffffffffffff;
  local_b8 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_d0);
                    /* try { // try from 009d8960 to 009d8967 has its CatchHandler @ 009d9674 */
  FUN_00c71034(auStack_110);
  local_148 = 0xd;
  local_150 = (undefined **)0x28b1ac;
                    /* try { // try from 009d897c to 009d898b has its CatchHandler @ 009d9660 */
  FUN_00963450(auStack_110,&local_150);
  local_f0 = local_e4;
  local_e8 = 0;
  local_e4[0] = 0;
  FUN_0121c688(&local_f0,auStack_110);
  local_d8 = local_f8;
  local_f8 = 0x3fffffff7fffffff;
  local_e0 = local_100;
  local_100 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_110);
                    /* try { // try from 009d89d0 to 009d89d7 has its CatchHandler @ 009d965c */
  iVar2 = FUN_012337f8(&local_f0);
  if (iVar2 == 2) {
    local_120 = (undefined4 *)local_114;
    local_190 = (undefined **)(auStack_188 + 4);
    local_118 = 0;
    local_114[0] = 0;
    auStack_188 = (undefined1  [8])0x0;
                    /* try { // try from 009d8a04 to 009d8a0f has its CatchHandler @ 009d9648 */
    FUN_010816cc(&local_f0,&local_190,local_d8 & 0xffffffff);
    local_150 = (undefined **)&DAT_002bc31a;
    if (local_190 != (undefined **)0x0) {
      local_150 = local_190;
    }
    local_148 = auStack_188._0_4_;
                    /* try { // try from 009d8a30 to 009d8a3b has its CatchHandler @ 009d9644 */
    uVar4 = FUN_0107fb68(&local_150,&local_120);
    FUN_0121c4d4(&local_190);
    if ((uVar4 & 1) == 0) {
      local_148 = 0x24;
      local_150 = (undefined **)0x2964dd;
                    /* try { // try from 009d8fc0 to 009d8fdb has its CatchHandler @ 009d9634 */
      FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/QuickDial/QuickDialStorage.cpp",
                   0x1500000004a,4,&local_150);
    }
    else {
                    /* try { // try from 009d8a4c to 009d8a53 has its CatchHandler @ 009d9638 */
      FUN_0122c3b8(&local_150);
      local_160 = &DAT_002bc31a;
      if (local_120 != (undefined4 *)0x0) {
        local_160 = local_120;
      }
      local_158 = local_118;
                    /* try { // try from 009d8a74 to 009d8a83 has its CatchHandler @ 009d9640 */
      uVar4 = FUN_01229028(&local_150,&local_160,0);
      if ((uVar4 & 1) != 0) {
        if (0 < local_138) {
          lVar13 = 0;
          do {
                    /* try { // try from 009d8ae8 to 009d8aef has its CatchHandler @ 009d9924 */
            FUN_0122c3d4(&local_190,*(undefined8 *)(local_140 + lVar13 * 8));
            if (0 < local_178) {
              local_90 = (undefined **)0x2b63ac;
              uStack_88 = CONCAT44(uStack_88._4_4_,7);
                    /* try { // try from 009d8b04 to 009d8b0b has its CatchHandler @ 009d991c */
              local_1d0 = FUN_0121b4a8(&local_90);
              local_1c8 = 0;
                    /* try { // try from 009d8b14 to 009d8b1f has its CatchHandler @ 009d98e8 */
              FUN_009d6224(&local_1c0,&local_1d0);
              if (*(int *)(local_1d0 + -4) != 0) {
                pvVar12 = (void *)(local_1d0 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              uStack_88 = 0xb;
                    /* try { // try from 009d8b5c to 009d8b63 has its CatchHandler @ 009d98e0 */
              local_90 = (undefined **)"displayName";
              local_228 = FUN_0121b4a8(&local_90);
              local_1d8 = 5;
              local_1e0 = "title";
                    /* try { // try from 009d8b78 to 009d8b83 has its CatchHandler @ 009d98d4 */
              lVar5 = FUN_0081a9b4(&local_180,&local_1e0);
              local_90 = (undefined **)0x2b63ac;
              uStack_88 = CONCAT44(uStack_88._4_4_,7);
                    /* try { // try from 009d8b90 to 009d8b97 has its CatchHandler @ 009d98d0 */
              local_1d0 = FUN_0121b4a8(&local_90);
              local_1c8 = 0;
              local_90 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d8ba8 to 009d8bbb has its CatchHandler @ 009d989c */
              FUN_00999440(&local_1c0,&local_228,lVar5 + 8,&local_1d0,&local_90);
              if (*(int *)(local_1d0 + -4) != 0) {
                pvVar12 = (void *)(local_1d0 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              if (*(int *)(local_228 + -4) != 0) {
                pvVar12 = (void *)(local_228 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              uStack_88 = 3;
              local_90 = (undefined **)&DAT_0028a69f;
                    /* try { // try from 009d8c24 to 009d8c2b has its CatchHandler @ 009d9898 */
              local_228 = FUN_0121b4a8(&local_90);
              local_1f0 = "callee";
              local_1e8 = 6;
                    /* try { // try from 009d8c38 to 009d8c43 has its CatchHandler @ 009d9894 */
              lVar5 = FUN_0081a9b4(&local_180,&local_1f0);
              local_90 = (undefined **)0x2b63ac;
              uStack_88 = CONCAT44(uStack_88._4_4_,7);
                    /* try { // try from 009d8c50 to 009d8c57 has its CatchHandler @ 009d9890 */
              local_1d0 = FUN_0121b4a8(&local_90);
              local_1c8 = 0;
              local_90 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d8c68 to 009d8c7b has its CatchHandler @ 009d988c */
              FUN_00999440(&local_1c0,&local_228,lVar5 + 8,&local_1d0,&local_90);
              if (*(int *)(local_1d0 + -4) != 0) {
                pvVar12 = (void *)(local_1d0 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              if (*(int *)(local_228 + -4) != 0) {
                pvVar12 = (void *)(local_228 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              uStack_88 = 4;
              local_90 = (undefined **)&DAT_002b9afa;
                    /* try { // try from 009d8ce4 to 009d8ceb has its CatchHandler @ 009d9888 */
              local_68 = FUN_0121b4a8(&local_90);
              local_218 = "callee";
              local_210 = 6;
                    /* try { // try from 009d8cf8 to 009d8d37 has its CatchHandler @ 009d9930 */
              lVar5 = FUN_0081a9b4(&local_180,&local_218);
              puVar9 = *(undefined4 **)(lVar5 + 8);
              local_208 = &DAT_002bc31a;
              if (puVar9 != (undefined4 *)0x0) {
                local_208 = puVar9;
              }
              local_200 = puVar9[-1];
              uVar6 = FUN_00bb83e4();
              FUN_00c33800(&local_1d0,&local_208,uVar6);
                    /* try { // try from 009d8d38 to 009d8d3f has its CatchHandler @ 009d9874 */
              local_1f8 = FUN_0121b69c(&local_1d0);
              local_90 = (undefined **)0x2b63ac;
              uStack_88 = CONCAT44(uStack_88._4_4_,7);
                    /* try { // try from 009d8d4c to 009d8d53 has its CatchHandler @ 009d9840 */
              local_228 = FUN_0121b4a8(&local_90);
              local_220 = 0;
              local_90 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d8d60 to 009d8d77 has its CatchHandler @ 009d980c */
              FUN_009994dc(&local_1c0,&local_68,&local_1f8,&local_228,&local_90);
              if (*(int *)(local_228 + -4) != 0) {
                pvVar12 = (void *)(local_228 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              if (*(int *)(local_1f8 + -4) != 0) {
                pvVar12 = (void *)(local_1f8 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              FUN_0121c4d4(&local_1d0);
              if (*(int *)(local_68 + -4) != 0) {
                pvVar12 = (void *)(local_68 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              uStack_88 = 5;
                    /* try { // try from 009d8e14 to 009d8e1b has its CatchHandler @ 009d9808 */
              local_90 = (undefined **)"label";
              local_228 = FUN_0121b4a8(&local_90);
              local_230 = 5;
              local_238 = "label";
                    /* try { // try from 009d8e30 to 009d8e3b has its CatchHandler @ 009d9804 */
              lVar5 = FUN_0081a9b4(&local_180,&local_238);
              local_90 = (undefined **)0x2b63ac;
              uStack_88 = CONCAT44(uStack_88._4_4_,7);
                    /* try { // try from 009d8e48 to 009d8e4f has its CatchHandler @ 009d9800 */
              local_1d0 = FUN_0121b4a8(&local_90);
              local_1c8 = 0;
              local_90 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d8e60 to 009d8e73 has its CatchHandler @ 009d97fc */
              FUN_00999440(&local_1c0,&local_228,lVar5 + 8,&local_1d0,&local_90);
              if (*(int *)(local_1d0 + -4) != 0) {
                pvVar12 = (void *)(local_1d0 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              if (*(int *)(local_228 + -4) != 0) {
                pvVar12 = (void *)(local_228 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              uStack_88 = 8;
                    /* try { // try from 009d8edc to 009d8ee3 has its CatchHandler @ 009d97f8 */
              local_90 = (undefined **)"portrait";
              local_228 = FUN_0121b4a8(&local_90);
              local_240 = 5;
              local_248 = "thumb";
                    /* try { // try from 009d8ef8 to 009d8f03 has its CatchHandler @ 009d97f4 */
              lVar5 = FUN_0081a9b4(&local_180,&local_248);
              local_90 = (undefined **)0x2b63ac;
              uStack_88 = CONCAT44(uStack_88._4_4_,7);
                    /* try { // try from 009d8f10 to 009d8f17 has its CatchHandler @ 009d97f0 */
              local_1d0 = FUN_0121b4a8(&local_90);
              local_1c8 = 0;
              local_90 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d8f28 to 009d8f3b has its CatchHandler @ 009d97ec */
              FUN_00999440(&local_1c0,&local_228,lVar5 + 8,&local_1d0,&local_90);
              if (*(int *)(local_1d0 + -4) != 0) {
                pvVar12 = (void *)(local_1d0 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
              if (*(int *)(local_228 + -4) != 0) {
                pvVar12 = (void *)(local_228 + -8);
                iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar2 == 1) {
                  operator_delete__(pvVar12);
                }
              }
                    /* try { // try from 009d8f94 to 009d8f9f has its CatchHandler @ 009d97e8 */
              FUN_009d7dec(param_1,&local_1c0);
              FUN_0122c6f4(&local_1c0);
            }
            FUN_0122c6f4(&local_190);
            lVar13 = lVar13 + 1;
          } while (lVar13 < local_138);
        }
                    /* try { // try from 009d9038 to 009d903f has its CatchHandler @ 009d9640 */
        (**(code **)(*param_1 + 0x10))(param_1);
        local_1c0 = (undefined **)(local_1b8 + 4);
        local_1b8._0_8_ = 0;
                    /* try { // try from 009d9050 to 009d905b has its CatchHandler @ 009d9620 */
        FUN_010816cc(&local_f0,&local_1c0,local_d8 & 0xffffffff);
        local_190 = (undefined **)&DAT_002bc31a;
        if (local_1c0 != (undefined **)0x0) {
          local_190 = local_1c0;
        }
        auStack_188._0_4_ = local_1b8._0_4_;
                    /* try { // try from 009d907c to 009d9083 has its CatchHandler @ 009d961c */
        FUN_012342e4(&local_190);
        FUN_0121c4d4(&local_1c0);
                    /* try { // try from 009d908c to 009d9093 has its CatchHandler @ 009d9618 */
        iVar2 = FUN_012337f8(&local_b0);
        if (iVar2 == 3) {
          local_168 = &local_190;
          uStack_170 = 0;
          local_180 = 0;
          local_178 = 0;
          uStack_174 = 0;
          local_190 = &PTR_LAB_013d1818;
          auStack_188 = (undefined1  [8])0x0;
                    /* try { // try from 009d90b8 to 009d90c3 has its CatchHandler @ 009d9608 */
          FUN_01235848(&local_b0,&local_190);
          if (local_168 != (undefined ***)0x0) {
                    /* try { // try from 009d90d4 to 009d90db has its CatchHandler @ 009d9604 */
            (*(code *)(*local_168)[3])(local_168,&local_190);
          }
        }
        FUN_0122c6f4(&local_150);
        FUN_0121c4d4(&local_120);
        goto LAB_009d90ec;
      }
      auStack_188._0_4_ = 0x25;
      local_190 = (undefined **)0x2789ff;
                    /* try { // try from 009d8ff4 to 009d900f has its CatchHandler @ 009d9630 */
      FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/QuickDial/QuickDialStorage.cpp",
                   0x14a0000004a,4,&local_190);
      FUN_0122c6f4(&local_150);
    }
    FUN_0121c4d4(&local_120);
    uVar6 = 0;
  }
  else {
LAB_009d90ec:
    if (0 < (int)param_1[7]) {
      lVar13 = 0;
      do {
                    /* try { // try from 009d9150 to 009d9157 has its CatchHandler @ 009d9988 */
        FUN_0122c3d4(&local_150,*(undefined8 *)(param_1[6] + lVar13 * 8));
                    /* try { // try from 009d9158 to 009d9173 has its CatchHandler @ 009d9990 */
        plVar7 = (long *)FUN_009d6938(&local_150);
        if ((*(int *)(*plVar7 + -4) != 0) &&
           (plVar7 = (long *)FUN_009d6994(&local_150), *(int *)(*plVar7 + -4) == 0)) {
                    /* try { // try from 009d9180 to 009d9187 has its CatchHandler @ 009d992c */
          puVar8 = (undefined8 *)FUN_009d6938(&local_150);
          puVar10 = (undefined4 *)*puVar8;
          lVar5 = 0;
          iVar2 = puVar10[-1];
          puVar9 = &DAT_002bc31a;
          if (puVar10 != (undefined4 *)0x0) {
            puVar9 = puVar10;
          }
          do {
            if (-lVar5 == (long)iVar2) goto LAB_009d91c8;
            lVar1 = lVar5 + (long)iVar2 + -1;
            lVar5 = lVar5 + -1;
          } while (*(char *)((long)puVar9 + lVar1) != '.');
          iVar2 = iVar2 + (int)lVar5;
LAB_009d91c8:
                    /* try { // try from 009d91c8 to 009d91cf has its CatchHandler @ 009d9984 */
          plVar7 = (long *)FUN_009d6938(&local_150);
          if (iVar2 < *(int *)(*plVar7 + -4)) {
                    /* try { // try from 009d91e0 to 009d91e7 has its CatchHandler @ 009d97e4 */
            plVar7 = (long *)FUN_009d6938(&local_150);
            ppuVar14 = (undefined **)*plVar7;
            if (*(int *)((long)ppuVar14 + -4) != 0) {
              FUN_013a0a00(1,ppuVar14 + -1);
            }
            auStack_188 = (undefined1  [8])0x8;
                    /* try { // try from 009d9210 to 009d9217 has its CatchHandler @ 009d97b4 */
            local_190 = (undefined **)"portrait";
            local_90 = (undefined **)FUN_0121b4a8(&local_190);
                    /* try { // try from 009d9224 to 009d922b has its CatchHandler @ 009d9780 */
            local_190 = ppuVar14;
            auStack_188._0_4_ = iVar2;
            local_120 = (undefined4 *)FUN_0121b4a8(&local_190);
            local_190 = (undefined **)0x2b63ac;
            auStack_188._0_4_ = 7;
                    /* try { // try from 009d9238 to 009d923f has its CatchHandler @ 009d974c */
            local_1c0 = (undefined **)FUN_0121b4a8(&local_190);
            local_1b8._0_8_ = local_1b8._0_8_ & 0xffffffff00000000;
            local_190 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d924c to 009d9263 has its CatchHandler @ 009d9718 */
            FUN_009994dc(&local_150,&local_90,&local_120,&local_1c0,&local_190);
            if (*(int *)((long)local_1c0 + -4) != 0) {
              ppuVar11 = local_1c0 + -1;
              iVar3 = FUN_013a0a00(0xffffffff,ppuVar11);
              if (iVar3 == 1) {
                operator_delete__(ppuVar11);
              }
            }
            if (local_120[-1] != 0) {
              puVar9 = local_120 + -2;
              iVar3 = FUN_013a0a00(0xffffffff,puVar9);
              if (iVar3 == 1) {
                operator_delete__(puVar9);
              }
            }
            if (*(int *)((long)local_90 + -4) != 0) {
              ppuVar11 = local_90 + -1;
              iVar3 = FUN_013a0a00(0xffffffff,ppuVar11);
              if (iVar3 == 1) {
                operator_delete__(ppuVar11);
              }
            }
            auStack_188 = (undefined1  [8])0xb;
                    /* try { // try from 009d92f0 to 009d92f7 has its CatchHandler @ 009d9714 */
            local_190 = (undefined **)"portraitExt";
            local_90 = (undefined **)FUN_0121b4a8(&local_190);
            local_190 = (undefined **)((long)ppuVar14 + (long)(iVar2 + 1));
                    /* try { // try from 009d9314 to 009d931b has its CatchHandler @ 009d9710 */
            auStack_188._0_4_ = *(int *)((long)ppuVar14 + -4) - (iVar2 + 1);
            local_120 = (undefined4 *)FUN_0121b4a8(&local_190);
            local_190 = (undefined **)0x2b63ac;
            auStack_188._0_4_ = 7;
                    /* try { // try from 009d9328 to 009d932f has its CatchHandler @ 009d970c */
            local_1c0 = (undefined **)FUN_0121b4a8(&local_190);
            local_1b8._0_8_ = local_1b8._0_8_ & 0xffffffff00000000;
            local_190 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d933c to 009d9353 has its CatchHandler @ 009d9708 */
            FUN_009994dc(&local_150,&local_90,&local_120,&local_1c0,&local_190);
            if (*(int *)((long)local_1c0 + -4) != 0) {
              ppuVar11 = local_1c0 + -1;
              iVar2 = FUN_013a0a00(0xffffffff,ppuVar11);
              if (iVar2 == 1) {
                operator_delete__(ppuVar11);
              }
            }
            if (local_120[-1] != 0) {
              puVar9 = local_120 + -2;
              iVar2 = FUN_013a0a00(0xffffffff,puVar9);
              if (iVar2 == 1) {
                operator_delete__(puVar9);
              }
            }
            if (*(int *)((long)local_90 + -4) != 0) {
              ppuVar11 = local_90 + -1;
              iVar2 = FUN_013a0a00(0xffffffff,ppuVar11);
              if (iVar2 == 1) {
                operator_delete__(ppuVar11);
              }
            }
            iVar2 = *(int *)((long)ppuVar14 + -4);
          }
          else {
            auStack_188 = (undefined1  [8])0xb;
                    /* try { // try from 009d93f0 to 009d93f7 has its CatchHandler @ 009d9704 */
            local_190 = (undefined **)"portraitExt";
            local_90 = (undefined **)FUN_0121b4a8(&local_190);
            local_190 = (undefined **)&DAT_002c2d36;
            auStack_188._0_4_ = 3;
                    /* try { // try from 009d9410 to 009d9417 has its CatchHandler @ 009d96ec */
            local_120 = (undefined4 *)FUN_0121b4a8(&local_190);
            local_190 = (undefined **)0x2b63ac;
            auStack_188._0_4_ = 7;
                    /* try { // try from 009d9424 to 009d942b has its CatchHandler @ 009d96b8 */
            local_1c0 = (undefined **)FUN_0121b4a8(&local_190);
            local_1b8._0_8_ = local_1b8._0_8_ & 0xffffffff00000000;
            local_190 = &PTR_LAB_013b7b70;
                    /* try { // try from 009d9438 to 009d944f has its CatchHandler @ 009d9684 */
            FUN_009994dc(&local_150,&local_90,&local_120,&local_1c0,&local_190);
            if (*(int *)((long)local_1c0 + -4) != 0) {
              ppuVar14 = local_1c0 + -1;
              iVar2 = FUN_013a0a00(0xffffffff,ppuVar14);
              if (iVar2 == 1) {
                operator_delete__(ppuVar14);
              }
            }
            if (local_120[-1] != 0) {
              puVar9 = local_120 + -2;
              iVar2 = FUN_013a0a00(0xffffffff,puVar9);
              if (iVar2 == 1) {
                operator_delete__(puVar9);
              }
            }
            iVar2 = *(int *)((long)local_90 + -4);
            ppuVar14 = local_90;
          }
          if (iVar2 != 0) {
            iVar2 = FUN_013a0a00(0xffffffff,ppuVar14 + -1);
            if (iVar2 == 1) {
              operator_delete__(ppuVar14 + -1);
            }
          }
                    /* try { // try from 009d9124 to 009d912f has its CatchHandler @ 009d9984 */
          FUN_009d7dec(param_1,&local_150);
        }
        FUN_0122c6f4(&local_150);
        lVar13 = lVar13 + 1;
      } while (lVar13 < (int)param_1[7]);
    }
                    /* try { // try from 009d94e0 to 009d94e7 has its CatchHandler @ 009d9658 */
    (**(code **)(*param_1 + 0x10))(param_1);
    uVar6 = 1;
  }
  if ((int)local_d8 != 0) {
    iVar2 = (int)local_d8 + -1;
    local_d8._4_4_ = (int)(local_d8 >> 0x20);
    local_d8 = CONCAT44(local_d8._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_e0 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar13 = (long)(int)local_d8;
      local_d8._4_4_ = (int)(local_d8 >> 0x20);
      local_d8 = CONCAT44(local_d8._4_4_,(int)(lVar13 + -1));
      FUN_0121c4d4((void *)((long)local_e0 + (lVar13 + -1) * 0x10));
    }
  }
  if (local_d8._4_4_ != 0) {
    memset(local_e0,0,(long)local_d8._4_4_ << 4);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  local_d8 = 0x3fffffff7fffffff;
  local_e0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_f0);
  if ((int)local_98 != 0) {
    iVar2 = (int)local_98 + -1;
    local_98 = CONCAT44(local_98._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_a0 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar13 = (long)(int)local_98;
      local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar13 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar13 + -1) * 0x10));
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  local_98 = 0x3fffffff7fffffff;
  local_a0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_b0);
  return uVar6;
}


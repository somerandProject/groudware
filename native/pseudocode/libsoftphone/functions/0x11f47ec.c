// rea decompile_all
// name: FUN_011f47ec
// address: 0x11f47ec
// body: available
// range: 0x11f47ec-0x11f52e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11f5280 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f5294 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f52a8 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f52bc to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f52d0 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f52e4 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated)
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_011f47ec(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  uint uVar5;
  uint7 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint7 uVar13;
  undefined1 uVar14;
  uint uVar15;
  ulong uVar16;
  size_t __n;
  int iVar17;
  undefined8 *puVar18;
  undefined1 uVar19;
  undefined8 uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  void *pvVar24;
  ulong uVar25;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  void *pvStack_1e8;
  undefined8 local_1e0;
  undefined7 local_1d8;
  undefined1 uStack_1d1;
  undefined1 uStack_1d0;
  undefined6 uStack_1cf;
  undefined8 uStack_1c9;
  char local_1c1;
  ulong local_1c0;
  void *local_1b8;
  undefined1 local_1b0;
  undefined6 uStack_1af;
  undefined1 local_1a9;
  undefined7 uStack_1a8;
  char local_1a1;
  undefined4 local_1a0;
  undefined1 uStack_19c;
  undefined2 uStack_19b;
  undefined4 uStack_199;
  char local_195;
  undefined4 local_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 local_184;
  undefined1 uStack_180;
  undefined2 uStack_17f;
  undefined1 uStack_17d;
  undefined7 uStack_17c;
  char local_175;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  undefined1 local_160;
  undefined2 uStack_15f;
  undefined1 local_15d;
  undefined7 uStack_15c;
  char local_155;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined1 local_14c;
  undefined6 uStack_14b;
  char local_145;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 local_120;
  undefined2 uStack_11f;
  undefined8 uStack_11d;
  char local_115;
  undefined7 local_114;
  undefined1 uStack_10d;
  undefined1 local_10c;
  undefined6 uStack_10b;
  char local_105;
  undefined8 local_104;
  undefined8 local_fc;
  undefined1 local_f4 [4];
  undefined1 local_f0;
  undefined1 local_ed;
  undefined7 uStack_ec;
  char local_e5;
  undefined4 local_e4;
  undefined1 uStack_e0;
  undefined2 uStack_df;
  undefined4 uStack_dd;
  char local_d9;
  undefined8 *local_d8;
  void *local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 local_a8;
  undefined1 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  void *local_80;
  undefined1 local_78;
  
  local_1b8 = (void *)0x0;
  local_1b0 = 0;
  uStack_1af = 0;
  local_1c0 = 0;
  local_1c1 = '\x01';
  uStack_ec = 0;
  local_e5 = '\x01';
  local_1a1 = '\x01';
  local_195 = '\x01';
  local_175 = '\x01';
  local_155 = '\x01';
  local_145 = '\x01';
  local_115 = '\x01';
  local_105 = '\x01';
  local_d9 = '\x01';
  uStack_1c9 = 0;
  uStack_1d0 = 0;
  uStack_1cf = 0;
  pvStack_1e8 = (void *)0x0;
  local_1f0 = 0;
  local_1d8 = 0;
  uStack_1d1 = 0;
  local_1e0 = 0;
  local_1a9 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  uStack_19c = 0;
  uStack_19b = 0;
  uStack_199 = 0;
  local_194 = 0;
  uStack_190 = 0;
  local_184 = 0;
  uStack_180 = 0;
  uStack_17f = 0;
  local_18c = 0;
  uStack_188 = 0;
  uStack_17d = 0;
  uStack_17c = 0;
  local_16c = 0;
  uStack_168 = 0;
  local_174 = 0;
  uStack_170 = 0;
  uStack_15c = 0;
  local_164 = 0;
  local_160 = 0;
  uStack_15f = 0;
  local_15d = 0;
  local_154 = 0;
  uStack_150 = 0;
  local_14c = 0;
  uStack_14b = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  local_144 = 0;
  uStack_140 = 0;
  uStack_12c = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_11d = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  local_120 = 0;
  uStack_11f = 0;
  local_114 = 0;
  uStack_10d = 0;
  local_10c = 0;
  uStack_10b = 0;
  _local_f4 = 0;
  local_f0 = 0;
  local_ed = 0;
  local_104 = 0;
  local_104._4_4_ = 0;
  local_fc = 0;
  local_fc._4_4_ = 0;
  local_e4 = 0;
  uStack_e0 = 0;
  uStack_df = 0;
  uStack_dd = 0;
  local_d8 = (undefined8 *)0x0;
  local_d0 = (void *)0x0;
  uStack_1f8 = param_3[1];
  local_200 = *param_3;
  local_98 = (undefined8 *)0x0;
  local_90 = (void *)0x0;
                    /* try { // try from 011f48d8 to 011f48e3 has its CatchHandler @ 011f5330 */
  uVar15 = FUN_011f53dc(&local_98,0x20000010,&local_200);
  pvVar24 = local_90;
  puVar8 = local_d8;
  uVar6 = _local_f4;
  uVar4 = local_fc;
  uVar20 = local_104;
  local_104 = uVar20;
  local_fc = uVar4;
  _local_f4 = uVar6;
  if ((uVar15 & 1) == 0) {
    uVar2 = local_104._4_4_;
    uVar11 = local_fc._4_4_;
    uVar19 = local_f0;
    uVar20 = local_104;
    local_104._4_4_ = uVar2;
    uVar4 = local_fc;
    local_fc._4_4_ = uVar11;
    uVar6 = _local_f4;
    local_f0 = uVar19;
    FUN_011d0c84(&local_98,(ulong)local_90 & 0xffffffff);
    uVar6 = _local_f4;
    uVar4 = local_fc;
    uVar20 = local_104;
    if (local_90._4_4_ != 0) {
      uVar2 = local_104._4_4_;
      local_104 = uVar20;
      uVar11 = local_fc._4_4_;
      local_fc = uVar4;
      uVar19 = local_f0;
      _local_f4 = uVar6;
      uVar20 = local_104;
      local_104._4_4_ = uVar2;
      uVar4 = local_fc;
      local_fc._4_4_ = uVar11;
      uVar6 = _local_f4;
      local_f0 = uVar19;
      memset(local_98,0,(long)local_90._4_4_ * 0x28);
      uVar6 = _local_f4;
      uVar4 = local_fc;
      uVar20 = local_104;
    }
    _local_f4 = uVar6;
    local_fc = uVar4;
    local_104 = uVar20;
    uVar19 = local_f0;
    uVar11 = local_fc._4_4_;
    uVar2 = local_104._4_4_;
    uVar20 = local_104;
    uVar4 = local_fc;
    uVar6 = _local_f4;
    if (local_98 != (undefined8 *)0x0) {
      local_104._4_4_ = uVar2;
      local_fc._4_4_ = uVar11;
      local_f0 = uVar19;
      operator_delete__(local_98);
      uVar6 = _local_f4;
      uVar4 = local_fc;
      uVar20 = local_104;
      uVar2 = local_104._4_4_;
      uVar11 = local_fc._4_4_;
      uVar19 = local_f0;
    }
  }
  else {
    uVar25 = (ulong)local_d0 & 0xffffffff;
    local_d8 = local_98;
    local_90 = local_d0;
    local_98 = puVar8;
    local_d0 = pvVar24;
    uVar2 = local_104._4_4_;
    uVar11 = local_fc._4_4_;
    uVar19 = local_f0;
    uVar20 = local_104;
    local_104._4_4_ = uVar2;
    uVar4 = local_fc;
    local_fc._4_4_ = uVar11;
    uVar6 = _local_f4;
    local_f0 = uVar19;
    FUN_011d0c84(&local_98,uVar25);
    uVar19 = local_f0;
    uVar11 = local_fc._4_4_;
    uVar2 = local_104._4_4_;
    uVar20 = local_104;
    uVar4 = local_fc;
    uVar6 = _local_f4;
    if (local_90._4_4_ != 0) {
      local_104._4_4_ = uVar2;
      local_fc._4_4_ = uVar11;
      local_f0 = uVar19;
      memset(local_98,0,(long)local_90._4_4_ * 0x28);
      uVar6 = _local_f4;
      uVar4 = local_fc;
      uVar20 = local_104;
      uVar2 = local_104._4_4_;
      uVar11 = local_fc._4_4_;
      uVar19 = local_f0;
    }
    local_f0 = uVar19;
    local_fc._4_4_ = uVar11;
    local_104._4_4_ = uVar2;
    _local_f4 = uVar6;
    local_fc = uVar4;
    local_104 = uVar20;
    uVar19 = local_f0;
    uVar11 = local_fc._4_4_;
    uVar2 = local_104._4_4_;
    uVar20 = local_104;
    uVar4 = local_fc;
    uVar6 = _local_f4;
    if (local_98 != (undefined8 *)0x0) {
      local_104._4_4_ = uVar2;
      local_fc._4_4_ = uVar11;
      local_f0 = uVar19;
      operator_delete__(local_98);
      uVar6 = _local_f4;
      uVar4 = local_fc;
      uVar20 = local_104;
      uVar2 = local_104._4_4_;
      uVar11 = local_fc._4_4_;
      uVar19 = local_f0;
    }
    local_f0 = uVar19;
    local_fc._4_4_ = uVar11;
    local_104._4_4_ = uVar2;
    _local_f4 = uVar6;
    local_fc = uVar4;
    local_104 = uVar20;
    puVar8 = local_d8;
    uVar19 = local_f0;
    uVar11 = local_fc._4_4_;
    uVar2 = local_104._4_4_;
    iVar9 = (int)local_d0;
    uVar25 = (ulong)local_d0 & 0xffffffff;
    if ((int)local_d0 == 0) {
      iVar1 = 0;
    }
    else {
      uVar21 = 0;
      iVar1 = 0;
      puVar22 = local_d8;
      do {
        local_f0 = uVar19;
        local_fc._4_4_ = uVar11;
        local_104._4_4_ = uVar2;
        uVar19 = local_f0;
        uVar11 = local_fc._4_4_;
        uVar2 = local_104._4_4_;
        if (local_1c1 == '\0') {
LAB_011f4a8c:
          local_f0 = uVar19;
          local_fc._4_4_ = uVar11;
          local_104._4_4_ = uVar2;
          uVar19 = local_f0;
          uVar11 = local_fc._4_4_;
          uVar2 = local_104._4_4_;
          if (local_1a1 != '\0') {
            local_98 = (undefined8 *)((ulong)local_98 & 0xffffffff00000000);
            local_90 = (void *)0x0;
            local_88 = local_88 & 0xffffffffffffff00;
                    /* try { // try from 011f4aa0 to 011f4aab has its CatchHandler @ 011f53a0 */
            uVar20 = local_104;
            local_104._4_4_ = uVar2;
            uVar4 = local_fc;
            local_fc._4_4_ = uVar11;
            uVar6 = _local_f4;
            local_f0 = uVar19;
            uVar16 = FUN_011fd77c(&local_98,puVar22);
            uVar6 = _local_f4;
            uVar4 = local_fc;
            uVar20 = local_104;
            pvVar24 = local_1b8;
            if ((uVar16 & 1) == 0) {
              iVar17 = (int)local_98;
              uVar2 = local_104._4_4_;
              uVar11 = local_fc._4_4_;
              uVar19 = local_f0;
            }
            else {
              if (local_1a1 == '\0') {
                iVar17 = (int)local_1c0;
                __n = (size_t)(int)local_1c0;
                local_1c0 = local_1c0 & 0xffffffff00000000;
                local_1b8 = (void *)0x0;
                local_1b0 = 0;
                if (iVar17 != 0) {
                  uVar2 = local_104._4_4_;
                  local_104 = uVar20;
                  uVar11 = local_fc._4_4_;
                  local_fc = uVar4;
                  uVar19 = local_f0;
                  _local_f4 = uVar6;
                  uVar20 = local_104;
                  local_104._4_4_ = uVar2;
                  uVar4 = local_fc;
                  local_fc._4_4_ = uVar11;
                  uVar6 = _local_f4;
                  local_f0 = uVar19;
                  memset(pvVar24,0,__n);
                  uVar6 = _local_f4;
                  uVar4 = local_fc;
                  uVar20 = local_104;
                }
                _local_f4 = uVar6;
                local_fc = uVar4;
                local_104 = uVar20;
                uVar19 = local_f0;
                uVar11 = local_fc._4_4_;
                uVar2 = local_104._4_4_;
                if (pvVar24 != (void *)0x0) {
                  uVar20 = local_104;
                  local_104._4_4_ = uVar2;
                  uVar4 = local_fc;
                  local_fc._4_4_ = uVar11;
                  uVar6 = _local_f4;
                  local_f0 = uVar19;
                  operator_delete__(pvVar24);
                  uVar19 = local_f0;
                  uVar11 = local_fc._4_4_;
                  uVar2 = local_104._4_4_;
                }
                local_f0 = uVar19;
                local_fc._4_4_ = uVar11;
                local_104._4_4_ = uVar2;
                uVar19 = local_f0;
                uVar11 = local_fc._4_4_;
                uVar2 = local_104._4_4_;
                local_104._4_4_ = uVar2;
                local_fc._4_4_ = uVar11;
                local_f0 = uVar19;
                if (local_1a1 != '\0') {
                  uVar20 = local_104;
                  uVar4 = local_fc;
                  uVar6 = _local_f4;
                    /* try { // try from 011f5270 to 011f5283 has its CatchHandler @ 011f5314 */
                    /* WARNING: Subroutine does not return */
                  FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
                }
                iVar17 = (int)local_1c0;
                uVar20 = local_104;
                uVar4 = local_fc;
                uVar6 = _local_f4;
              }
              else {
                local_1b0 = 0;
                local_1b8 = (void *)0x0;
                local_1a1 = '\0';
                iVar17 = 0;
              }
              _local_f4 = uVar6;
              local_fc = uVar4;
              local_104 = uVar20;
              uVar19 = local_f0;
              uVar11 = local_fc._4_4_;
              uVar2 = local_104._4_4_;
              uVar14 = (undefined1)local_88;
              local_88 = CONCAT71(local_88._1_7_,local_1b0);
              local_1c0 = CONCAT44(local_1c0._4_4_,(int)local_98);
              pvVar24 = local_90;
              local_1b0 = uVar14;
              uVar20 = local_104;
              uVar4 = local_fc;
              uVar6 = _local_f4;
              local_90 = local_1b8;
            }
            _local_f4 = uVar6;
            local_fc = uVar4;
            local_104 = uVar20;
            local_1b8 = pvVar24;
            uVar20 = local_104;
            uVar4 = local_fc;
            uVar6 = _local_f4;
            if (iVar17 != 0) {
              local_104._4_4_ = uVar2;
              local_fc._4_4_ = uVar11;
              local_f0 = uVar19;
              memset(local_90,0,(long)iVar17);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              uVar2 = local_104._4_4_;
              uVar11 = local_fc._4_4_;
              uVar19 = local_f0;
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            _local_f4 = uVar6;
            local_fc = uVar4;
            local_104 = uVar20;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            local_98 = (undefined8 *)CONCAT44(local_98._4_4_,0x7fffffff);
            uVar20 = local_104;
            uVar4 = local_fc;
            uVar6 = _local_f4;
            if (local_90 != (void *)0x0) {
              local_104._4_4_ = uVar2;
              local_fc._4_4_ = uVar11;
              local_f0 = uVar19;
              operator_delete__(local_90);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              uVar2 = local_104._4_4_;
              uVar11 = local_fc._4_4_;
              uVar19 = local_f0;
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            _local_f4 = uVar6;
            local_fc = uVar4;
            local_104 = uVar20;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            uVar20 = local_104;
            uVar4 = local_fc;
            uVar6 = _local_f4;
            if ((uVar16 & 1) != 0) goto LAB_011f49f8;
          }
          local_f0 = uVar19;
          local_fc._4_4_ = uVar11;
          local_104._4_4_ = uVar2;
          uVar19 = local_f0;
          uVar11 = local_fc._4_4_;
          uVar2 = local_104._4_4_;
          if (local_195 != '\0') {
            local_98 = (undefined8 *)((ulong)local_98 & 0xffffff0000000000);
                    /* try { // try from 011f4b0c to 011f4b17 has its CatchHandler @ 011f5398 */
            uVar20 = local_104;
            local_104._4_4_ = uVar2;
            uVar4 = local_fc;
            local_fc._4_4_ = uVar11;
            uVar6 = _local_f4;
            local_f0 = uVar19;
            uVar16 = FUN_011fd870(&local_98,puVar22);
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            if ((uVar16 & 1) != 0) {
              if (local_195 != '\0') {
                local_195 = '\0';
              }
              local_1a0 = (int)local_98;
              uStack_19c = local_98._4_1_;
              uVar20 = local_104;
              uVar4 = local_fc;
              uVar6 = _local_f4;
              goto LAB_011f49f8;
            }
          }
          local_f0 = uVar19;
          local_fc._4_4_ = uVar11;
          local_104._4_4_ = uVar2;
          uVar19 = local_f0;
          uVar11 = local_fc._4_4_;
          uVar2 = local_104._4_4_;
          if (local_175 == '\0') {
LAB_011f4b64:
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            if (local_155 != '\0') {
              local_c0 = 0;
              uStack_b8 = 0;
              local_b0 = local_b0 & 0xffffffffffffff00;
                    /* try { // try from 011f4b74 to 011f4b7f has its CatchHandler @ 011f5340 */
              uVar20 = local_104;
              local_104._4_4_ = uVar2;
              uVar4 = local_fc;
              local_fc._4_4_ = uVar11;
              uVar6 = _local_f4;
              local_f0 = uVar19;
              uVar16 = FUN_011fe114(&local_c0,puVar22);
              uVar14 = local_f0;
              uVar11 = local_fc._4_4_;
              uVar2 = local_104._4_4_;
              uVar19 = local_160;
              local_104._4_4_ = uVar2;
              local_fc._4_4_ = uVar11;
              local_f0 = uVar14;
              if ((uVar16 & 1) != 0) {
                if (local_155 == '\0') {
                  local_98 = (undefined8 *)CONCAT44(local_16c,uStack_170);
                  uStack_170 = 0;
                  local_16c = 0;
                  local_90 = (void *)CONCAT44(local_164,uStack_168);
                  uStack_168 = 0;
                  local_160 = 0;
                  local_164 = 0;
                  local_88 = CONCAT71((int7)(local_88 >> 8),uVar19);
                  uVar20 = local_104;
                  uVar4 = local_fc;
                  uVar6 = _local_f4;
                  FUN_011b2648(&local_98);
                  uVar6 = _local_f4;
                  uVar4 = local_fc;
                  uVar20 = local_104;
                  if (local_155 != '\0') {
                    uVar2 = local_104._4_4_;
                    local_104 = uVar20;
                    uVar11 = local_fc._4_4_;
                    local_fc = uVar4;
                    uVar19 = local_f0;
                    _local_f4 = uVar6;
                    uVar20 = local_104;
                    local_104._4_4_ = uVar2;
                    uVar4 = local_fc;
                    local_fc._4_4_ = uVar11;
                    uVar6 = _local_f4;
                    local_f0 = uVar19;
                    /* try { // try from 011f52ac to 011f52bf has its CatchHandler @ 011f52f0 */
                    /* WARNING: Subroutine does not return */
                    FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
                  }
                }
                else {
                  uStack_170 = 0;
                  local_16c = 0;
                  uStack_168 = 0;
                  local_164 = 0;
                  local_160 = 0;
                  local_155 = '\0';
                  uVar20 = local_104;
                  uVar4 = local_fc;
                  uVar6 = _local_f4;
                }
                _local_f4 = uVar6;
                local_fc = uVar4;
                local_104 = uVar20;
                uVar14 = local_f0;
                uVar11 = local_fc._4_4_;
                uVar2 = local_104._4_4_;
                uVar19 = local_160;
                uVar20 = CONCAT44(local_16c,uStack_170);
                uVar16 = CONCAT44(local_164,uStack_168);
                uStack_170 = (undefined4)local_c0;
                local_16c = (undefined4)((ulong)local_c0 >> 0x20);
                uStack_168 = (undefined4)uStack_b8;
                local_164 = uStack_b8._4_4_;
                local_160 = (undefined1)local_b0;
                local_c0 = uVar20;
                uStack_b8 = uVar16;
                goto LAB_011f49ec;
              }
              uVar20 = local_104;
              uVar4 = local_fc;
              uVar6 = _local_f4;
              FUN_011b2648(&local_c0);
              uVar19 = local_f0;
              uVar11 = local_fc._4_4_;
              uVar2 = local_104._4_4_;
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            if (local_145 != '\0') {
              uVar5 = (uint)local_c0;
              uStack_b8 = uStack_b8 & 0xffffffffffffff00;
              local_c0 = CONCAT44(0xffffffff,uVar5 & 0xffffff00);
              if ((*(int *)(puVar22 + 1) == 4) &&
                 (*(long *)*puVar22 == 0x500000002 && ((long *)*puVar22)[1] == 0x130000001d)) {
                local_98 = (undefined8 *)puVar22[4];
                local_90 = (void *)CONCAT44(local_90._4_4_,*(undefined4 *)(puVar22 + 3));
                    /* try { // try from 011f4d18 to 011f4d27 has its CatchHandler @ 011f5398 */
                uVar20 = local_104;
                local_104._4_4_ = uVar2;
                uVar4 = local_fc;
                local_fc._4_4_ = uVar11;
                uVar6 = _local_f4;
                local_f0 = uVar19;
                uVar16 = FUN_011fe210(0x20000010,&local_98,0,&local_c0);
                uVar19 = local_f0;
                uVar11 = local_fc._4_4_;
                uVar2 = local_104._4_4_;
                if ((uVar16 & 1) != 0) {
                  local_14c = *(undefined1 *)(puVar22 + 2);
                  if (local_145 != '\0') {
                    local_145 = '\0';
                  }
                  local_154 = CONCAT31(local_154._1_3_,(undefined1)local_c0);
                  uStack_150 = local_c0._4_4_;
                  uVar20 = local_104;
                  uVar4 = local_fc;
                  uVar6 = _local_f4;
                  goto LAB_011f49f8;
                }
              }
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            uVar20 = local_104;
            uVar4 = local_fc;
            uVar6 = _local_f4;
            if (local_115 != '\0') {
              local_a0 = 0;
              uStack_b8 = 0;
              local_c0 = 0;
              local_a8 = 0;
              local_b0 = 0;
                    /* try { // try from 011f4d68 to 011f4d73 has its CatchHandler @ 011f5318 */
              local_104._4_4_ = uVar2;
              local_fc._4_4_ = uVar11;
              local_f0 = uVar19;
              uVar16 = FUN_011fe34c(&local_c0,puVar22);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              uVar19 = local_120;
              local_104 = uVar20;
              local_fc = uVar4;
              _local_f4 = uVar6;
              if ((uVar16 & 1) != 0) {
                if (local_115 == '\0') {
                  local_98 = (undefined8 *)CONCAT44(uStack_13c,uStack_140);
                  uStack_140 = 0;
                  uStack_13c = 0;
                  local_90 = (void *)CONCAT44(uStack_134,uStack_138);
                  uStack_138 = 0;
                  local_88 = CONCAT44(uStack_12c,uStack_130);
                  uStack_134 = 0;
                  local_80 = (void *)CONCAT44(uStack_124,uStack_128);
                  uStack_130 = 0;
                  uStack_12c = 0;
                  uStack_128 = 0;
                  local_120 = 0;
                  uStack_124 = 0;
                  local_78 = uVar19;
                  uVar2 = local_104._4_4_;
                  uVar11 = local_fc._4_4_;
                  uVar19 = local_f0;
                  uVar20 = local_104;
                  local_104._4_4_ = uVar2;
                  uVar4 = local_fc;
                  local_fc._4_4_ = uVar11;
                  uVar6 = _local_f4;
                  local_f0 = uVar19;
                  FUN_011d0b5c(&local_88);
                  uVar6 = _local_f4;
                  uVar4 = local_fc;
                  uVar20 = local_104;
                  uVar2 = local_104._4_4_;
                  local_104 = uVar20;
                  uVar11 = local_fc._4_4_;
                  local_fc = uVar4;
                  uVar19 = local_f0;
                  _local_f4 = uVar6;
                  uVar20 = local_104;
                  local_104._4_4_ = uVar2;
                  uVar4 = local_fc;
                  local_fc._4_4_ = uVar11;
                  uVar6 = _local_f4;
                  local_f0 = uVar19;
                  FUN_011d0b5c(&local_98);
                  uVar6 = _local_f4;
                  uVar4 = local_fc;
                  uVar20 = local_104;
                  if (local_115 != '\0') {
                    uVar2 = local_104._4_4_;
                    local_104 = uVar20;
                    uVar11 = local_fc._4_4_;
                    local_fc = uVar4;
                    uVar19 = local_f0;
                    _local_f4 = uVar6;
                    uVar20 = local_104;
                    local_104._4_4_ = uVar2;
                    uVar4 = local_fc;
                    local_fc._4_4_ = uVar11;
                    uVar6 = _local_f4;
                    local_f0 = uVar19;
                    /* try { // try from 011f52c0 to 011f52d3 has its CatchHandler @ 011f52ec */
                    /* WARNING: Subroutine does not return */
                    FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
                  }
                }
                else {
                  local_120 = 0;
                  uStack_138 = 0;
                  uStack_134 = 0;
                  uStack_140 = 0;
                  uStack_13c = 0;
                  uStack_128 = 0;
                  uStack_124 = 0;
                  uStack_130 = 0;
                  uStack_12c = 0;
                  local_115 = '\0';
                }
                _local_f4 = uVar6;
                local_fc = uVar4;
                local_104 = uVar20;
                uVar14 = local_f0;
                uVar11 = local_fc._4_4_;
                uVar2 = local_104._4_4_;
                uVar19 = local_120;
                uVar20 = CONCAT44(uStack_13c,uStack_140);
                uVar16 = CONCAT44(uStack_134,uStack_138);
                uStack_140 = (undefined4)local_c0;
                uStack_13c = (undefined4)((ulong)local_c0 >> 0x20);
                uVar23 = CONCAT44(uStack_12c,uStack_130);
                uVar4 = CONCAT44(uStack_124,uStack_128);
                uStack_138 = (undefined4)uStack_b8;
                uStack_134 = uStack_b8._4_4_;
                uStack_130 = (undefined4)local_b0;
                uStack_12c = (undefined4)(local_b0 >> 0x20);
                uStack_128 = (undefined4)local_a8;
                uStack_124 = local_a8._4_4_;
                local_120 = local_a0;
                local_a0 = uVar19;
                local_c0 = uVar20;
                uStack_b8 = uVar16;
                local_b0 = uVar23;
                local_a8 = uVar4;
                uVar20 = local_104;
                local_104._4_4_ = uVar2;
                uVar4 = local_fc;
                local_fc._4_4_ = uVar11;
                uVar6 = _local_f4;
                local_f0 = uVar14;
                FUN_011d0b5c(&local_b0);
                uVar6 = _local_f4;
                uVar4 = local_fc;
                uVar20 = local_104;
                uVar2 = local_104._4_4_;
                local_104 = uVar20;
                uVar11 = local_fc._4_4_;
                local_fc = uVar4;
                uVar19 = local_f0;
                _local_f4 = uVar6;
                uVar20 = local_104;
                local_104._4_4_ = uVar2;
                uVar4 = local_fc;
                local_fc._4_4_ = uVar11;
                uVar6 = _local_f4;
                local_f0 = uVar19;
                FUN_011d0b5c(&local_c0);
                uVar6 = _local_f4;
                uVar4 = local_fc;
                uVar20 = local_104;
                uVar2 = local_104._4_4_;
                uVar11 = local_fc._4_4_;
                uVar19 = local_f0;
                goto LAB_011f49f8;
              }
              uVar2 = local_104._4_4_;
              uVar11 = local_fc._4_4_;
              uVar19 = local_f0;
              uVar20 = local_104;
              local_104._4_4_ = uVar2;
              uVar4 = local_fc;
              local_fc._4_4_ = uVar11;
              uVar6 = _local_f4;
              local_f0 = uVar19;
              FUN_011d0b5c(&local_b0);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              uVar2 = local_104._4_4_;
              local_104 = uVar20;
              uVar11 = local_fc._4_4_;
              local_fc = uVar4;
              uVar19 = local_f0;
              _local_f4 = uVar6;
              uVar20 = local_104;
              local_104._4_4_ = uVar2;
              uVar4 = local_fc;
              local_fc._4_4_ = uVar11;
              uVar6 = _local_f4;
              local_f0 = uVar19;
              FUN_011d0b5c(&local_c0);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              uVar2 = local_104._4_4_;
              uVar11 = local_fc._4_4_;
              uVar19 = local_f0;
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            _local_f4 = uVar6;
            local_fc = uVar4;
            local_104 = uVar20;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            if (local_105 != '\0') {
              uStack_b8 = uStack_b8 & 0xffffffffffffff00;
              local_c0 = 0xffffffffffffffff;
              if ((*(int *)(puVar22 + 1) == 4) &&
                 (*(long *)*puVar22 == 0x500000002 && ((long *)*puVar22)[1] == 0x240000001d)) {
                local_98 = (undefined8 *)puVar22[4];
                local_90 = (void *)CONCAT44(local_90._4_4_,*(undefined4 *)(puVar22 + 3));
                    /* try { // try from 011f4e30 to 011f4e3f has its CatchHandler @ 011f5398 */
                uVar20 = local_104;
                local_104._4_4_ = uVar2;
                uVar4 = local_fc;
                local_fc._4_4_ = uVar11;
                uVar6 = _local_f4;
                local_f0 = uVar19;
                uVar16 = FUN_011fe444(0x20000010,&local_98,0,&local_c0);
                uVar19 = local_f0;
                uVar11 = local_fc._4_4_;
                uVar2 = local_104._4_4_;
                if ((uVar16 & 1) != 0) {
                  local_10c = *(undefined1 *)(puVar22 + 2);
                  if (local_105 != '\0') {
                    local_105 = '\0';
                  }
                  local_114 = (undefined7)local_c0;
                  uStack_10d = (undefined1)((ulong)local_c0 >> 0x38);
                  uVar20 = local_104;
                  uVar4 = local_fc;
                  uVar6 = _local_f4;
                  goto LAB_011f49f8;
                }
              }
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            if (local_e5 != '\0') {
              local_c0 = 0;
              uStack_b8 = 0;
              local_b0 = local_b0 & 0xffffffffffffff00;
                    /* try { // try from 011f4e74 to 011f4e7f has its CatchHandler @ 011f5300 */
              uVar20 = local_104;
              local_104._4_4_ = uVar2;
              uVar4 = local_fc;
              local_fc._4_4_ = uVar11;
              uVar6 = _local_f4;
              local_f0 = uVar19;
              uVar16 = FUN_011fe56c(&local_c0,puVar22);
              uVar19 = local_f0;
              uVar11 = local_fc._4_4_;
              uVar2 = local_104._4_4_;
              uVar20 = local_104;
              local_104 = uVar20;
              if ((uVar16 & 1) != 0) {
                if (local_e5 == '\0') {
                  local_98 = (undefined8 *)CONCAT84(local_fc,uVar2);
                  local_104._4_4_ = 0;
                  uVar16 = (ulong)local_fc._4_4_;
                  local_90 = (void *)CONCAT74(_local_f4,local_fc._4_4_);
                  local_fc._4_4_ = 0;
                  uVar6 = _local_f4 >> 0x20;
                  _local_f4 = _local_f4 & 0xffffff00000000;
                  local_88 = CONCAT71((int7)(local_88 >> 8),uVar19);
                  uVar2 = local_104._4_4_;
                  uVar11 = local_fc._4_4_;
                  local_fc = uVar16 << 0x20;
                  uVar20 = local_104;
                  local_104._4_4_ = uVar2;
                  lVar10 = local_fc;
                  local_fc._4_4_ = uVar11;
                  uVar13 = _local_f4;
                  local_f0 = (char)uVar6;
                  FUN_00da8c34(&local_98);
                  uVar6 = _local_f4;
                  lVar10 = local_fc;
                  uVar20 = local_104;
                  if (local_e5 != '\0') {
                    uVar2 = local_104._4_4_;
                    local_104 = uVar20;
                    uVar11 = local_fc._4_4_;
                    local_fc = lVar10;
                    uVar19 = local_f0;
                    _local_f4 = uVar6;
                    uVar20 = local_104;
                    local_104._4_4_ = uVar2;
                    lVar10 = local_fc;
                    local_fc._4_4_ = uVar11;
                    uVar6 = _local_f4;
                    local_f0 = uVar19;
                    /* try { // try from 011f52d4 to 011f52e7 has its CatchHandler @ 011f52e8 */
                    /* WARNING: Subroutine does not return */
                    FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
                  }
                }
                else {
                  local_104._4_4_ = 0;
                  uVar16 = (ulong)local_fc._4_4_;
                  local_fc._4_4_ = 0;
                  uVar6 = _local_f4 & 0xffffff00000000;
                  local_f0 = 0;
                  local_e5 = '\0';
                  lVar10 = uVar16 << 0x20;
                }
                _local_f4 = uVar6;
                local_fc = lVar10;
                local_104 = uVar20;
                uVar19 = local_f0;
                uVar11 = local_fc._4_4_;
                uVar2 = local_104._4_4_;
                uVar7 = local_104;
                uVar20 = CONCAT84(local_fc,uVar2);
                uVar16 = CONCAT74(_local_f4,uVar11);
                local_104._4_4_ = (undefined4)local_c0;
                local_fc._0_4_ = (undefined4)((ulong)local_c0 >> 0x20);
                uVar4 = CONCAT44(local_fc._4_4_,(undefined4)local_fc);
                local_fc._4_4_ = (undefined4)uStack_b8;
                uVar6 = _local_f4 >> 0x20;
                local_f0 = (undefined1)local_b0;
                local_b0 = CONCAT71(local_b0._1_7_,uVar19);
                uVar2 = local_104._4_4_;
                local_104 = uVar7;
                uVar11 = local_fc._4_4_;
                local_fc = uVar4;
                uVar19 = local_f0;
                _local_f4 = CONCAT34((int3)uVar6,uStack_b8._4_4_);
                local_c0 = uVar20;
                uStack_b8 = uVar16;
                uVar20 = local_104;
                local_104._4_4_ = uVar2;
                uVar4 = local_fc;
                local_fc._4_4_ = uVar11;
                uVar6 = _local_f4;
                local_f0 = uVar19;
                FUN_00da8c34(&local_c0);
                uVar6 = _local_f4;
                uVar4 = local_fc;
                uVar20 = local_104;
                uVar2 = local_104._4_4_;
                uVar11 = local_fc._4_4_;
                uVar19 = local_f0;
                goto LAB_011f49f8;
              }
              uVar20 = local_104;
              local_104._4_4_ = uVar2;
              uVar4 = local_fc;
              local_fc._4_4_ = uVar11;
              uVar6 = _local_f4;
              local_f0 = uVar19;
              FUN_00da8c34(&local_c0);
              uVar19 = local_f0;
              uVar11 = local_fc._4_4_;
              uVar2 = local_104._4_4_;
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            if (local_d9 != '\0') {
              local_98 = (undefined8 *)((ulong)local_98 & 0xffffff0000000000);
                    /* try { // try from 011f4f00 to 011f4f0b has its CatchHandler @ 011f5398 */
              uVar20 = local_104;
              local_104._4_4_ = uVar2;
              uVar4 = local_fc;
              local_fc._4_4_ = uVar11;
              uVar6 = _local_f4;
              local_f0 = uVar19;
              uVar16 = FUN_011fe87c(&local_98,puVar22);
              uVar19 = local_f0;
              uVar11 = local_fc._4_4_;
              uVar2 = local_104._4_4_;
              if ((uVar16 & 1) != 0) {
                if (local_d9 != '\0') {
                  local_d9 = '\0';
                }
                local_e4 = (int)local_98;
                uStack_e0 = local_98._4_1_;
                uVar20 = local_104;
                uVar4 = local_fc;
                uVar6 = _local_f4;
                goto LAB_011f49f8;
              }
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            uVar16 = (ulong)iVar1;
            if (uVar21 != uVar16) {
              puVar18 = puVar8 + uVar16 * 5;
              pvVar24 = (void *)*puVar18;
              *puVar18 = *puVar22;
              iVar17 = *(int *)((long)puVar18 + 0xc);
              puVar18[1] = puVar22[1];
              *puVar22 = 0;
              puVar22[1] = 0;
              uVar6 = _local_f4;
              if (iVar17 != 0) {
                uVar20 = local_104;
                local_104._4_4_ = uVar2;
                uVar4 = local_fc;
                local_fc._4_4_ = uVar11;
                local_f0 = uVar19;
                memset(pvVar24,0,(long)iVar17 << 2);
                uVar6 = _local_f4;
                uVar11 = local_fc._4_4_;
                uVar2 = local_104._4_4_;
                uVar19 = local_f0;
              }
              local_f0 = uVar19;
              local_fc._4_4_ = uVar11;
              local_104._4_4_ = uVar2;
              _local_f4 = uVar6;
              uVar19 = local_f0;
              uVar11 = local_fc._4_4_;
              uVar2 = local_104._4_4_;
              if (pvVar24 != (void *)0x0) {
                uVar20 = local_104;
                local_104._4_4_ = uVar2;
                uVar4 = local_fc;
                local_fc._4_4_ = uVar11;
                uVar6 = _local_f4;
                local_f0 = uVar19;
                operator_delete__(pvVar24);
                uVar19 = local_f0;
                uVar11 = local_fc._4_4_;
                uVar2 = local_104._4_4_;
              }
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            uVar19 = local_f0;
            uVar12 = local_fc._4_4_;
            uVar11 = local_104._4_4_;
            *(undefined1 *)(puVar8 + uVar16 * 5 + 2) = *(undefined1 *)(puVar22 + 2);
            uVar2 = *(undefined4 *)(puVar22 + 3);
            *(undefined4 *)(puVar22 + 3) = 0;
            uVar20 = puVar22[4];
            puVar22[4] = 0;
            iVar17 = *(int *)(puVar8 + uVar16 * 5 + 3);
            pvVar24 = (void *)puVar8[uVar16 * 5 + 4];
            *(undefined4 *)(puVar8 + uVar16 * 5 + 3) = uVar2;
            puVar8[uVar16 * 5 + 4] = uVar20;
            uVar20 = local_104;
            uVar4 = local_fc;
            uVar6 = _local_f4;
            if (iVar17 != 0) {
              local_104._4_4_ = uVar11;
              local_fc._4_4_ = uVar12;
              local_f0 = uVar19;
              memset(pvVar24,0,(long)iVar17);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              uVar11 = local_104._4_4_;
              uVar12 = local_fc._4_4_;
              uVar19 = local_f0;
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar12;
            local_104._4_4_ = uVar11;
            _local_f4 = uVar6;
            local_fc = uVar4;
            local_104 = uVar20;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            iVar1 = iVar1 + 1;
            uVar20 = local_104;
            uVar4 = local_fc;
            uVar6 = _local_f4;
            if (pvVar24 != (void *)0x0) {
              local_104._4_4_ = uVar2;
              local_fc._4_4_ = uVar11;
              local_f0 = uVar19;
              operator_delete__(pvVar24);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              uVar2 = local_104._4_4_;
              uVar11 = local_fc._4_4_;
              uVar19 = local_f0;
            }
          }
          else {
            local_c0 = 0;
            uStack_b8 = 0;
            local_b0 = local_b0 & 0xffffffffffffff00;
                    /* try { // try from 011f4b4c to 011f4b57 has its CatchHandler @ 011f5388 */
            uVar20 = local_104;
            local_104._4_4_ = uVar2;
            uVar4 = local_fc;
            local_fc._4_4_ = uVar11;
            uVar6 = _local_f4;
            local_f0 = uVar19;
            uVar16 = FUN_011fd9ec(&local_c0,puVar22);
            uVar14 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            uVar19 = uStack_180;
            local_104._4_4_ = uVar2;
            local_fc._4_4_ = uVar11;
            local_f0 = uVar14;
            if ((uVar16 & 1) == 0) {
              uVar20 = local_104;
              uVar4 = local_fc;
              uVar6 = _local_f4;
              FUN_011b2648(&local_c0);
              uVar19 = local_f0;
              uVar11 = local_fc._4_4_;
              uVar2 = local_104._4_4_;
              goto LAB_011f4b64;
            }
            if (local_175 == '\0') {
              local_98 = (undefined8 *)CONCAT44(local_18c,uStack_190);
              uStack_190 = 0;
              local_18c = 0;
              local_90 = (void *)CONCAT44(local_184,uStack_188);
              uStack_188 = 0;
              uStack_180 = 0;
              local_184 = 0;
              local_88 = CONCAT71((int7)(local_88 >> 8),uVar19);
              uVar20 = local_104;
              uVar4 = local_fc;
              uVar6 = _local_f4;
              FUN_011b2648(&local_98);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              if (local_175 != '\0') {
                uVar2 = local_104._4_4_;
                local_104 = uVar20;
                uVar11 = local_fc._4_4_;
                local_fc = uVar4;
                uVar19 = local_f0;
                _local_f4 = uVar6;
                uVar20 = local_104;
                local_104._4_4_ = uVar2;
                uVar4 = local_fc;
                local_fc._4_4_ = uVar11;
                uVar6 = _local_f4;
                local_f0 = uVar19;
                    /* try { // try from 011f5298 to 011f52ab has its CatchHandler @ 011f52f4 */
                    /* WARNING: Subroutine does not return */
                FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
              }
            }
            else {
              uStack_190 = 0;
              local_18c = 0;
              uStack_188 = 0;
              local_184 = 0;
              uStack_180 = 0;
              local_175 = '\0';
              uVar20 = local_104;
              uVar4 = local_fc;
              uVar6 = _local_f4;
            }
            _local_f4 = uVar6;
            local_fc = uVar4;
            local_104 = uVar20;
            uVar14 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            uVar19 = uStack_180;
            uVar20 = CONCAT44(local_18c,uStack_190);
            uVar16 = CONCAT44(local_184,uStack_188);
            uStack_190 = (undefined4)local_c0;
            local_18c = (undefined4)((ulong)local_c0 >> 0x20);
            uStack_188 = (undefined4)uStack_b8;
            local_184 = uStack_b8._4_4_;
            uStack_180 = (undefined1)local_b0;
            local_c0 = uVar20;
            uStack_b8 = uVar16;
LAB_011f49ec:
            local_f0 = uVar14;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            uVar14 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            local_b0 = CONCAT71(local_b0._1_7_,uVar19);
            uVar20 = local_104;
            local_104._4_4_ = uVar2;
            uVar4 = local_fc;
            local_fc._4_4_ = uVar11;
            uVar6 = _local_f4;
            local_f0 = uVar14;
            FUN_011b2648(&local_c0);
            uVar6 = _local_f4;
            uVar4 = local_fc;
            uVar20 = local_104;
            uVar2 = local_104._4_4_;
            uVar11 = local_fc._4_4_;
            uVar19 = local_f0;
          }
        }
        else {
          local_98 = (undefined8 *)((ulong)local_98 & 0xffffffff00000000);
          local_90 = (void *)0x0;
          uVar16 = local_88 >> 0x20;
          local_88 = local_88 & 0xffffffff00000000;
          local_80 = (void *)0x0;
          local_78 = 0;
          if ((*(int *)(puVar22 + 1) == 4) &&
             (*(long *)*puVar22 == 0x500000002 && ((long *)*puVar22)[1] == 0x230000001d)) {
            local_c0 = puVar22[4];
            uStack_b8 = CONCAT44(uStack_b8._4_4_,*(undefined4 *)(puVar22 + 3));
                    /* try { // try from 011f4bb8 to 011f4bdf has its CatchHandler @ 011f5344 */
            uVar20 = local_104;
            local_104._4_4_ = uVar2;
            uVar4 = local_fc;
            local_fc._4_4_ = uVar11;
            uVar6 = _local_f4;
            local_f0 = uVar19;
            uVar16 = FUN_011fd650(0x20000010,&local_c0,0,&local_98);
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            uVar23 = uVar16 & 0xffffffff;
            if ((uVar16 & 1) == 0) {
              iVar17 = (int)local_88;
              pvVar24 = pvStack_1e8;
              uVar14 = uStack_1d0;
            }
            else {
              local_78 = *(undefined1 *)(puVar22 + 2);
              uVar20 = local_104;
              local_104._4_4_ = uVar2;
              uVar4 = local_fc;
              local_fc._4_4_ = uVar11;
              uVar6 = _local_f4;
              local_f0 = uVar19;
              FUN_011fd5a0(&local_1f0);
              uVar19 = local_f0;
              uVar11 = local_fc._4_4_;
              uVar2 = local_104._4_4_;
              if (local_1c1 != '\0') {
                uVar20 = local_104;
                local_104._4_4_ = uVar2;
                uVar4 = local_fc;
                local_fc._4_4_ = uVar11;
                uVar6 = _local_f4;
                local_f0 = uVar19;
                    /* try { // try from 011f5284 to 011f5297 has its CatchHandler @ 011f5310 */
                    /* WARNING: Subroutine does not return */
                FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
              }
              uVar12 = (undefined4)local_1f0;
              local_1f0 = CONCAT44(local_1f0._4_4_,(int)local_98);
              local_98 = (undefined8 *)CONCAT44(local_98._4_4_,uVar12);
              iVar17 = (int)local_1e0;
              local_1e0 = CONCAT44(local_1e0._4_4_,(int)local_88);
              pvVar3 = (void *)CONCAT17(uStack_1d1,local_1d8);
              local_1d8 = SUB87(local_80,0);
              uStack_1d1 = (undefined1)((ulong)local_80 >> 0x38);
              local_1c1 = '\0';
              pvVar24 = local_90;
              uVar14 = local_78;
              local_90 = pvStack_1e8;
              local_80 = pvVar3;
              local_78 = uStack_1d0;
            }
            uStack_1d0 = uVar14;
            pvStack_1e8 = pvVar24;
            uVar20 = local_104;
            uVar4 = local_fc;
            uVar6 = _local_f4;
            if (iVar17 != 0) {
              local_104._4_4_ = uVar2;
              local_fc._4_4_ = uVar11;
              local_f0 = uVar19;
              memset(local_80,0,(long)iVar17);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              uVar2 = local_104._4_4_;
              uVar11 = local_fc._4_4_;
              uVar19 = local_f0;
            }
            local_f0 = uVar19;
            local_fc._4_4_ = uVar11;
            local_104._4_4_ = uVar2;
            _local_f4 = uVar6;
            local_fc = uVar4;
            local_104 = uVar20;
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
            local_88 = CONCAT44(local_88._4_4_,0x7fffffff);
            uVar20 = local_104;
            uVar4 = local_fc;
            uVar6 = _local_f4;
            if (local_80 != (void *)0x0) {
              local_104._4_4_ = uVar2;
              local_fc._4_4_ = uVar11;
              local_f0 = uVar19;
              operator_delete__(local_80);
              uVar6 = _local_f4;
              uVar4 = local_fc;
              uVar20 = local_104;
              uVar2 = local_104._4_4_;
              uVar11 = local_fc._4_4_;
              uVar19 = local_f0;
            }
          }
          else {
            uVar23 = 0;
            local_88 = CONCAT44((int)uVar16,0x7fffffff);
            uVar20 = local_104;
            uVar4 = local_fc;
            uVar6 = _local_f4;
          }
          local_f0 = uVar19;
          local_fc._4_4_ = uVar11;
          local_104._4_4_ = uVar2;
          _local_f4 = uVar6;
          local_fc = uVar4;
          local_104 = uVar20;
          uVar19 = local_f0;
          uVar11 = local_fc._4_4_;
          uVar2 = local_104._4_4_;
          local_80 = (void *)0xffffffffffffffff;
          if ((int)local_98 != 0) {
            uVar20 = local_104;
            local_104._4_4_ = uVar2;
            uVar4 = local_fc;
            local_fc._4_4_ = uVar11;
            uVar6 = _local_f4;
            local_f0 = uVar19;
            memset(local_90,0,(long)(int)local_98);
            uVar19 = local_f0;
            uVar11 = local_fc._4_4_;
            uVar2 = local_104._4_4_;
          }
          local_f0 = uVar19;
          local_fc._4_4_ = uVar11;
          local_104._4_4_ = uVar2;
          uVar19 = local_f0;
          uVar11 = local_fc._4_4_;
          uVar2 = local_104._4_4_;
          local_98 = (undefined8 *)CONCAT44(local_98._4_4_,0x7fffffff);
          uVar20 = local_104;
          uVar4 = local_fc;
          uVar6 = _local_f4;
          if (local_90 != (void *)0x0) {
            local_104._4_4_ = uVar2;
            local_fc._4_4_ = uVar11;
            local_f0 = uVar19;
            operator_delete__(local_90);
            uVar6 = _local_f4;
            uVar4 = local_fc;
            uVar20 = local_104;
            uVar2 = local_104._4_4_;
            uVar11 = local_fc._4_4_;
            uVar19 = local_f0;
          }
          local_f0 = uVar19;
          local_fc._4_4_ = uVar11;
          local_104._4_4_ = uVar2;
          _local_f4 = uVar6;
          local_fc = uVar4;
          local_104 = uVar20;
          uVar19 = local_f0;
          uVar11 = local_fc._4_4_;
          uVar2 = local_104._4_4_;
          uVar20 = local_104;
          uVar4 = local_fc;
          uVar6 = _local_f4;
          if ((uVar23 & 1) == 0) goto LAB_011f4a8c;
        }
LAB_011f49f8:
        local_f0 = uVar19;
        local_fc._4_4_ = uVar11;
        local_104._4_4_ = uVar2;
        _local_f4 = uVar6;
        local_fc = uVar4;
        local_104 = uVar20;
        uVar19 = local_f0;
        uVar11 = local_fc._4_4_;
        uVar2 = local_104._4_4_;
        uVar21 = uVar21 + 1;
        puVar22 = puVar22 + 5;
      } while (uVar25 != uVar21);
    }
    local_f0 = uVar19;
    local_fc._4_4_ = uVar11;
    local_104._4_4_ = uVar2;
    uVar19 = local_f0;
    uVar11 = local_fc._4_4_;
    uVar2 = local_104._4_4_;
    uVar20 = local_104;
    local_104._4_4_ = uVar2;
    uVar4 = local_fc;
    local_fc._4_4_ = uVar11;
    uVar6 = _local_f4;
    local_f0 = uVar19;
    FUN_011d0c84(&local_d8,iVar9 - iVar1);
    uVar6 = _local_f4;
    uVar4 = local_fc;
    uVar20 = local_104;
                    /* try { // try from 011f5234 to 011f523f has its CatchHandler @ 011f52f8 */
    uVar2 = local_104._4_4_;
    local_104 = uVar20;
    uVar11 = local_fc._4_4_;
    local_fc = uVar4;
    uVar19 = local_f0;
    _local_f4 = uVar6;
    uVar20 = local_104;
    local_104._4_4_ = uVar2;
    uVar4 = local_fc;
    local_fc._4_4_ = uVar11;
    uVar6 = _local_f4;
    local_f0 = uVar19;
    FUN_011f56ec(param_1,&local_1f0);
    uVar6 = _local_f4;
    uVar4 = local_fc;
    uVar20 = local_104;
    uVar2 = local_104._4_4_;
    uVar11 = local_fc._4_4_;
    uVar19 = local_f0;
  }
  local_f0 = uVar19;
  local_fc._4_4_ = uVar11;
  local_104._4_4_ = uVar2;
  _local_f4 = uVar6;
  local_fc = uVar4;
  local_104 = uVar20;
  uVar19 = local_f0;
  uVar11 = local_fc._4_4_;
  uVar2 = local_104._4_4_;
  uVar20 = local_104;
  local_104._4_4_ = uVar2;
  uVar4 = local_fc;
  local_fc._4_4_ = uVar11;
  uVar6 = _local_f4;
  local_f0 = uVar19;
  FUN_011f57b4(&local_1f0);
  return uVar15 & 1;
}


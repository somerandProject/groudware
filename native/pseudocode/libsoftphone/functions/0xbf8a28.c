// rea decompile_all
// name: FUN_00bf8a28
// address: 0xbf8a28
// body: available
// range: 0xbf8a28-0xbf8de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bf8a28(long param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  char *local_160;
  undefined4 local_158;
  undefined **local_150;
  long lStack_148;
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined3 uStack_12c;
  undefined ***local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [28];
  char local_94;
  char *local_90;
  undefined4 local_88;
  undefined **local_80;
  long local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  char *local_50;
  undefined4 local_48;
  undefined **local_40;
  undefined4 local_38;
  
  local_90 = "SSO::AcrobitsAgent::requestToken\n";
  local_88 = 0x21;
  FUN_00c30fe4(&local_90);
  if ((*(long **)(param_1 + 0xd8) == (long *)0x0) ||
     (uVar3 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x10))(), (uVar3 & 1) == 0)) {
    FUN_00bf80d0(auStack_110,param_1 + 0x60);
    if (local_94 == '\0') {
                    /* try { // try from 00bf8c8c to 00bf8c97 has its CatchHandler @ 00bf8e20 */
      FUN_00bf8e88(&local_120,auStack_110);
      local_48 = 0x2e;
      local_50 = "SSO::AcrobitsAgent: invalid web service!\n%{s}\n";
                    /* try { // try from 00bf8cac to 00bf8cbb has its CatchHandler @ 00bf8e10 */
      FUN_00652d10(&local_40,&local_50,&local_120);
      local_80 = (undefined **)&DAT_002bc31a;
      if (local_40 != (undefined **)0x0) {
        local_80 = local_40;
      }
      local_78 = CONCAT44(local_78._4_4_,local_38);
                    /* try { // try from 00bf8cdc to 00bf8ce3 has its CatchHandler @ 00bf8e00 */
      FUN_00c30fe4(&local_80);
      FUN_0121c4d4(&local_40);
      FUN_0121c4d4(&local_120);
      iVar1 = *(int *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = 4;
      if (iVar1 != 4) {
                    /* try { // try from 00bf8d08 to 00bf8d0f has its CatchHandler @ 00bf8e2c */
        FUN_00bf974c(param_1);
      }
      uVar2 = 0;
    }
    else {
      if (*(long *)(param_1 + 0xe8) != 0) {
                    /* try { // try from 00bf8a98 to 00bf8a9b has its CatchHandler @ 00bf8e2c */
        FUN_0130aca0();
        *(undefined8 *)(param_1 + 0xe8) = 0;
      }
      local_120 = 0;
      local_118 = 0;
      local_78._0_4_ = 8;
      local_80 = (undefined **)0x28430b;
                    /* try { // try from 00bf8abc to 00bf8ad7 has its CatchHandler @ 00bf8e6c */
      uVar4 = FUN_0091b1b0(&local_120,&local_80);
      FUN_0121cbc8(uVar4,param_1 + 0x78,0,0x7fffffff);
      local_78._0_4_ = 8;
      local_80 = (undefined **)0x272386;
                    /* try { // try from 00bf8aec to 00bf8b07 has its CatchHandler @ 00bf8e68 */
      uVar4 = FUN_0091b1b0(&local_120,&local_80);
      FUN_0121cbc8(uVar4,param_1 + 0x88,0,0x7fffffff);
      local_78._0_4_ = 4;
      local_80 = (undefined **)&DAT_0029e439;
                    /* try { // try from 00bf8b1c to 00bf8b37 has its CatchHandler @ 00bf8e64 */
      uVar4 = FUN_0091b1b0(&local_120,&local_80);
      FUN_0121cbc8(uVar4,param_1 + 0x98,0,0x7fffffff);
      local_78 = CONCAT44(local_78._4_4_,7);
      local_80 = (undefined **)0x2b699a;
                    /* try { // try from 00bf8b4c to 00bf8b67 has its CatchHandler @ 00bf8e60 */
      uVar4 = FUN_0091b1b0(&local_120,&local_80);
      FUN_0121cbc8(uVar4,param_1 + 0xa8,0,0x7fffffff);
                    /* try { // try from 00bf8b68 to 00bf8b6f has its CatchHandler @ 00bf8e5c */
      plVar5 = operator_new(0x238);
                    /* try { // try from 00bf8b78 to 00bf8b7f has its CatchHandler @ 00bf8e4c */
      FUN_00b5ce50(plVar5,*(undefined8 *)(param_1 + 0x58),auStack_110);
      plVar6 = *(long **)(param_1 + 0xd8);
      *(long **)(param_1 + 0xd8) = plVar5;
      *plVar5 = (long)&PTR_FUN_013da9b0;
      if ((plVar6 != plVar5) && (plVar6 != (long *)0x0)) {
        (**(code **)(*plVar6 + 8))();
        plVar5 = *(long **)(param_1 + 0xd8);
      }
      local_128 = &local_150;
      uStack_12c = 0;
      uStack_130 = 0;
      local_150 = &PTR_LAB_013ddd40;
      local_80 = &PTR_LAB_013ddd40;
      local_58 = &local_80;
      local_140 = &LAB_00bf8f6c;
      uStack_138 = 0;
      uStack_5c = 0;
      uStack_60 = 0;
      local_70 = &LAB_00bf8f6c;
      uStack_68 = 0;
                    /* try { // try from 00bf8bfc to 00bf8c13 has its CatchHandler @ 00bf8e34 */
      lStack_148 = param_1;
      local_78 = param_1;
      uVar2 = (**(code **)(*plVar5 + 0x18))(plVar5,&local_80,&local_120,0,0);
      if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00bf8c28 to 00bf8c2f has its CatchHandler @ 00bf8e28 */
        (*(code *)(*local_58)[3])(local_58,&local_80);
      }
      if (local_128 != (undefined ***)0x0) {
                    /* try { // try from 00bf8c40 to 00bf8c47 has its CatchHandler @ 00bf8e24 */
        (*(code *)(*local_128)[3])(local_128,&local_150);
        local_128 = (undefined ***)0x0;
      }
      if ((uVar2 & 1) == 0) {
        local_48 = 0x3a;
        local_50 = "SSO::AcrobitsAgent::requestToken FAILED, request url %{s}\n";
                    /* try { // try from 00bf8d2c to 00bf8d3b has its CatchHandler @ 00bf8df8 */
        FUN_00652d10(&local_40,&local_50,auStack_110);
        local_80 = (undefined **)&DAT_002bc31a;
        if (local_40 != (undefined **)0x0) {
          local_80 = local_40;
        }
        local_78 = CONCAT44(local_78._4_4_,local_38);
                    /* try { // try from 00bf8d5c to 00bf8d63 has its CatchHandler @ 00bf8de8 */
        FUN_00c30fe4(&local_80);
        FUN_0121c4d4(&local_40);
        iVar1 = *(int *)(param_1 + 8);
        *(undefined4 *)(param_1 + 8) = 4;
        if (iVar1 != 4) {
                    /* try { // try from 00bf8d80 to 00bf8d87 has its CatchHandler @ 00bf8de4 */
          FUN_00bf974c(param_1);
        }
      }
      else {
        local_158 = 0x29;
        local_160 = "SSO::AcrobitsAgent::requestToken pending\n";
                    /* try { // try from 00bf8c64 to 00bf8c6b has its CatchHandler @ 00bf8dfc */
        FUN_00c30fe4(&local_160);
        iVar1 = *(int *)(param_1 + 8);
        *(undefined4 *)(param_1 + 8) = 1;
        if (iVar1 != 1) {
                    /* try { // try from 00bf8c80 to 00bf8c87 has its CatchHandler @ 00bf8de4 */
          FUN_00bf974c(param_1);
        }
      }
      FUN_007f4930(&local_120);
    }
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_100);
    FUN_0121c4d4(auStack_110);
  }
  else {
    uVar2 = 0;
  }
  return uVar2 & 1;
}


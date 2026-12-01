// rea decompile_all
// name: FUN_009f5520
// address: 0x9f5520
// body: available
// range: 0x9f5520-0x9f56a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9f55c0 to 0x121c350 FUN_0121c350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f5520(undefined8 param_1,long param_2)

{
  undefined2 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  char local_34 [4];
  
  uVar2 = FUN_009f3674();
  if ((uVar2 & 1) == 0) {
    if (*(int *)(param_2 + 0x760) != 0) {
      FUN_0121c350(param_1,param_2 + 0x758,0,0x7fffffff);
      return;
    }
    local_70 = 0xf;
    local_78 = "reg.acrobits.cz";
    FUN_0121c414(param_1,&local_78);
  }
  else {
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x5f58) + 0x18))
              (&local_78,*(long *)(DAT_014693a0 + 0x130) + 0x5f58);
    uVar1 = FUN_009cbc30(&local_78);
    if (*(int *)(param_2 + 0x760) == 0) {
      local_38 = 9;
      local_40 = "127.0.0.1";
      FUN_0121c414(&local_98,&local_40);
    }
    else {
      FUN_0121c350(&local_98,param_2 + 0x758,0,0x7fffffff);
    }
    local_88 = &DAT_002bc31a;
    if (local_98 != (undefined4 *)0x0) {
      local_88 = local_98;
    }
    local_80 = local_90;
                    /* try { // try from 009f5608 to 009f5613 has its CatchHandler @ 009f56a8 */
    FUN_010a4c58(&local_78,&local_88,uVar1);
    local_38 = 0;
    local_40 = local_34;
    local_34[0] = '\0';
                    /* try { // try from 009f5628 to 009f564b has its CatchHandler @ 009f56b0 */
    uVar3 = FUN_010a5300(&local_78,&local_40);
    FUN_0121c350(param_1,uVar3,0,0x7fffffff);
    FUN_0121c4d4(&local_40);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(&local_78);
    FUN_0121c4d4(&local_98);
  }
  return;
}


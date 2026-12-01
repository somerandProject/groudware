// rea decompile_all
// name: FUN_00ad2b60
// address: 0xad2b60
// body: available
// range: 0xad2b60-0xad2cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xad2cc0 to 0xa2d0e0 FUN_00a2d0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad2b60(long *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  char *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  int local_48;
  
  uVar2 = (**(code **)(*param_1 + 0x20))();
  if ((uVar2 & 1) == 0) {
    iVar1 = (int)param_1[8];
    local_48 = 0;
    if (iVar1 != 0) {
      local_48 = iVar1;
      do {
        lVar3 = param_1[7];
        lVar4 = (long)local_48 + -1;
        *(int *)(param_1 + 8) = (int)lVar4;
                    /* try { // try from 00ad2c2c to 00ad2c2f has its CatchHandler @ 00ad2ce0 */
        FUN_01096c14(lVar3 + lVar4 * 0x28 + 0x10);
        FUN_0121c4d4(lVar3 + lVar4 * 0x28);
        iVar1 = iVar1 + -1;
        local_48 = (int)param_1[8];
      } while (iVar1 != 0);
    }
    local_50 = param_1[7];
    local_60 = 0;
    uStack_58 = 0;
    local_68 = (char *)CONCAT44(local_68._4_4_,3);
    FUN_00676408(&local_60,&local_50);
                    /* try { // try from 00ad2c70 to 00ad2c7b has its CatchHandler @ 00ad2cc8 */
    FUN_0104eec4(param_1 + 3,&local_68);
                    /* try { // try from 00ad2c7c to 00ad2c83 has its CatchHandler @ 00ad2cc4 */
    FUN_01096c14(&local_68);
  }
  else {
    dVar5 = (double)FUN_012374b4();
    if ((param_2 != 0) && (dVar5 - (double)param_1[9] <= 300.0)) {
      FUN_00a2d0e0(param_1);
      return;
    }
    local_68 = "checksum";
    local_60 = CONCAT44(local_60._4_4_,8);
    iVar1 = FUN_0070c664(param_1 + 7,&local_68);
    if ((iVar1 == (int)param_1[8]) || (*(int *)(param_1[7] + (long)iVar1 * 0x28 + 0x10) != 1)) {
      FUN_00ad35d0(param_1);
    }
    else {
      FUN_00ad3274(param_1);
    }
  }
  return;
}


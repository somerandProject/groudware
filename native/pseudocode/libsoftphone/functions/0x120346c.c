// rea decompile_all
// name: FUN_0120346c
// address: 0x120346c
// body: available
// range: 0x120346c-0x120359f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0120346c(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  size_t sVar2;
  ulong uVar3;
  char *pcVar4;
  char *local_50;
  uint local_48;
  
  uVar1 = (uint)(param_4 < 0x23) & (uint)(0x79607fff9 >> ((ulong)param_4 & 0x3f));
  if (uVar1 == 1) {
    pcVar4 = (&PTR_DAT_013f6fe0)[param_4];
    if ((0x69f80006U >> ((ulong)param_4 & 0x3f) & 1) == 0) {
                    /* try { // try from 012034d4 to 012034df has its CatchHandler @ 012035a0 */
      local_48 = __strlen_chk(pcVar4,0xffffffffffffffff);
      local_48 = local_48 & ((int)local_48 >> 0x1f ^ 0xffffffffU);
      local_50 = pcVar4;
    }
    else {
      local_48 = 0;
      local_50 = "";
    }
    FUN_0121cc9c(param_1,&local_50);
    sVar2 = strlen(pcVar4);
    uVar3 = (ulong)((int)sVar2 + 1);
    if ((int)sVar2 < 1) {
      uVar3 = 1;
    }
    pcVar4 = pcVar4 + uVar3;
                    /* try { // try from 01203524 to 0120352f has its CatchHandler @ 012035a8 */
    local_48 = __strlen_chk(pcVar4,0xffffffffffffffff);
    local_48 = local_48 & ((int)local_48 >> 0x1f ^ 0xffffffffU);
    local_50 = pcVar4;
    FUN_0121cc9c(param_2,&local_50);
    sVar2 = strlen(pcVar4);
    uVar3 = (ulong)((int)sVar2 + 1);
    if ((int)sVar2 < 1) {
      uVar3 = 1;
    }
                    /* try { // try from 01203560 to 0120356b has its CatchHandler @ 012035a4 */
    local_48 = __strlen_chk(pcVar4 + uVar3,0xffffffffffffffff);
    local_48 = local_48 & ((int)local_48 >> 0x1f ^ 0xffffffffU);
    local_50 = pcVar4 + uVar3;
    FUN_0121cc9c(param_3,&local_50);
  }
  return uVar1;
}


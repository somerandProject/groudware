// rea decompile_all
// name: FUN_00e788dc
// address: 0xe788dc
// body: available
// range: 0xe788dc-0xe7898b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e788dc(undefined8 *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined1 auStack_f8 [168];
  undefined8 local_50;
  void *local_48;
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  
  lVar1 = *(long *)(param_2 + 0x358);
  *param_1 = 0;
  if (lVar1 != 0) {
    local_40[0] = param_4;
    local_38[0] = param_3;
                    /* try { // try from 00e7890c to 00e7891b has its CatchHandler @ 00e789bc */
    uVar2 = FUN_00ddb1b4();
    pvVar3 = operator_new(0x70);
                    /* try { // try from 00e78920 to 00e78927 has its CatchHandler @ 00e789ac */
    FUN_00932518(pvVar3,uVar2);
                    /* try { // try from 00e78930 to 00e78937 has its CatchHandler @ 00e7899c */
    local_48 = pvVar3;
    uVar2 = FUN_00ddb240(auStack_f8,*(undefined8 *)(param_2 + 0x358));
                    /* try { // try from 00e78940 to 00e78957 has its CatchHandler @ 00e7898c */
    FUN_00e8914c(&local_50,uVar2,param_2 + 0x240,&local_48,local_38,local_40,param_2 + 0x310,
                 auStack_f8);
    *param_1 = local_50;
    local_50 = 0xffffffffffffffff;
    FUN_00dd3f0c(auStack_f8);
    FUN_0092a3d0(&local_48);
  }
  return;
}


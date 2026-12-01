// rea decompile_all
// name: FUN_012294b8
// address: 0x12294b8
// body: available
// range: 0x12294b8-0x12295b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_012294b8(ulong param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  int local_40 [2];
  int local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_28 [2];
  
  uStack_48 = param_2[1];
  local_50 = *param_2;
                    /* try { // try from 012294d4 to 012294e7 has its CatchHandler @ 01229610 */
  FUN_01233ffc(local_40,&local_50,0xb,0);
  iVar2 = local_40[0];
  if (-1 < local_40[0]) {
                    /* try { // try from 012294f0 to 01229503 has its CatchHandler @ 012295f4 */
    FUN_0122cb4c(&local_38,param_1,2,0);
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)CONCAT44(uStack_34,local_38) != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)CONCAT44(uStack_34,local_38);
    }
    local_28[0] = local_40[0];
                    /* try { // try from 01229524 to 0122952b has its CatchHandler @ 012295e0 */
    FUN_01233dd8(local_28,puVar1,local_30);
    FUN_0121c4d4(&local_38);
    local_38 = local_40[0];
                    /* try { // try from 0122953c to 01229543 has its CatchHandler @ 012295dc */
    FUN_01233ed0(&local_38);
    local_38 = local_40[0];
                    /* try { // try from 0122954c to 01229553 has its CatchHandler @ 012295d8 */
    FUN_01233f90(&local_38);
    local_58[0] = local_40[0];
    local_40[0] = -1;
                    /* try { // try from 01229564 to 0122956b has its CatchHandler @ 012295b8 */
    iVar3 = FUN_012342b8(local_58);
                    /* try { // try from 01229574 to 01229577 has its CatchHandler @ 012295b4 */
    FUN_012339fc(local_58[0]);
    param_1 = (ulong)(iVar3 == 0);
    local_58[0] = -1;
  }
  uVar4 = (uint)param_1;
                    /* try { // try from 01229594 to 01229597 has its CatchHandler @ 0122960c */
  FUN_012339fc(local_40[0]);
  if (iVar2 < 0) {
    uVar4 = 0;
  }
  return uVar4 & 1;
}


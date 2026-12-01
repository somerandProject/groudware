// rea decompile_all
// name: FUN_0131ff34
// address: 0x131ff34
// body: available
// range: 0x131ff34-0x1320083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0131ff34(int *param_1,sockaddr *param_2)

{
  int iVar1;
  socklen_t __len;
  long local_68;
  undefined8 local_60;
  int local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  short local_44;
  undefined1 *local_40;
  undefined8 uStack_38;
  
  local_68 = (long)&local_60 + 4;
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  local_58 = 0;
  local_44 = 0;
  local_60 = 0;
  uStack_4c = 0;
  local_54 = 0;
  uStack_38 = 0;
                    /* try { // try from 0131ff7c to 0131ff87 has its CatchHandler @ 01320088 */
  FUN_01237eac(param_2,&local_68);
  if (((((((int)local_60 != 0) || (local_44 != 0)) || (local_58 != 0)) ||
       (((short)local_54 != 0 || (local_54._2_2_ != 0)))) ||
      ((local_54._4_2_ != 0 || ((local_54._6_2_ != 0 || ((short)uStack_4c != 0)))))) ||
     ((uStack_4c._2_2_ != 0 || ((uStack_4c._4_2_ != 0 || (uStack_4c._6_2_ != 0)))))) {
                    /* try { // try from 0131ff94 to 0131ff9b has its CatchHandler @ 01320084 */
    iVar1 = FUN_012ffa50(*param_1,&local_68);
    if (iVar1 != 0) goto LAB_0131ffc4;
  }
  iVar1 = *param_1;
                    /* try { // try from 0131ffa8 to 0131ffbf has its CatchHandler @ 01320088 */
  __len = FUN_01238038(param_2);
  iVar1 = bind(iVar1,param_2,__len);
LAB_0131ffc4:
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_68);
  return iVar1;
}


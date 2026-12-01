// rea decompile_all
// name: FUN_0107f9fc
// address: 0x107f9fc
// body: available
// range: 0x107f9fc-0x107fadf inclusive
// range: 0x107fafc-0x107fb2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0107f9fc(undefined8 *param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  undefined8 uVar6;
  int local_48 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  int local_18 [2];
  
  uStack_38 = param_1[1];
  local_40 = *param_1;
                    /* try { // try from 0107fa1c to 0107fa2f has its CatchHandler @ 0107fb58 */
  FUN_01233ffc(local_18,&local_40,0x16,0);
  if (-1 < local_18[0]) {
    local_48[0] = local_18[0];
                    /* try { // try from 0107fa3c to 0107fa43 has its CatchHandler @ 0107fae8 */
    uVar4 = FUN_01233a08(local_48);
    if (uVar4 < 0x7fffffff) {
      iVar3 = (int)param_2[1];
      iVar5 = (int)uVar4;
      if (iVar5 < iVar3) {
        *(int *)(param_2 + 1) = iVar5;
        iVar3 = iVar5;
      }
      else if (iVar3 < iVar5) {
                    /* try { // try from 0107fa70 to 0107fa7b has its CatchHandler @ 0107fae0 */
        FUN_0070e38c(param_2,uVar4 & 0xffffffff);
        lVar2 = param_2[1];
        *(int *)(param_2 + 1) = iVar5;
        __n = (long)iVar5 - (long)(int)lVar2;
        iVar3 = iVar5;
        if ((int)__n != 0) {
          memset((void *)(*param_2 + (long)(int)lVar2),0,__n);
          iVar3 = (int)param_2[1];
        }
      }
      if (iVar3 != 0) {
        local_48[0] = local_18[0];
                    /* try { // try from 0107fac0 to 0107fac7 has its CatchHandler @ 0107fae4 */
        iVar3 = FUN_01233ce8(local_48,*param_2);
        if (iVar3 != (int)param_2[1]) goto LAB_0107fafc;
      }
      bVar1 = false;
      uVar6 = 1;
      goto LAB_0107fb04;
    }
  }
LAB_0107fafc:
  uVar6 = 0;
  bVar1 = true;
LAB_0107fb04:
                    /* try { // try from 0107fb08 to 0107fb0b has its CatchHandler @ 0107fb54 */
  FUN_012339fc(local_18[0]);
  if (bVar1) {
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return uVar6;
}


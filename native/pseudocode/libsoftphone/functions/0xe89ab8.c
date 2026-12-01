// rea decompile_all
// name: FUN_00e89ab8
// address: 0xe89ab8
// body: available
// range: 0xe89ab8-0xe89be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e89ab8(undefined4 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  undefined8 uVar4;
  long lVar5;
  void *local_70;
  void *local_68;
  char *local_60;
  undefined4 local_58;
  
  *param_1 = 0;
  piVar3 = (int *)*param_2;
  *(int **)(param_1 + 2) = piVar3;
  if (piVar3 != (int *)0x0) {
    *piVar3 = *piVar3 + 1;
  }
  puVar1 = param_1 + 4;
                    /* try { // try from 00e89b04 to 00e89b17 has its CatchHandler @ 00e89c5c */
  FUN_0121c350(puVar1,param_4,0,0x7fffffff);
  local_58 = 0x10;
  local_60 = "SiphoneUserAgent";
                    /* try { // try from 00e89b2c to 00e89b3b has its CatchHandler @ 00e89c40 */
  FUN_0107199c(puVar1,&local_60,param_1);
  local_68 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00e89b4c to 00e89b57 has its CatchHandler @ 00e89c30 */
  FUN_00e89c64(param_1 + 8,&local_68);
  pvVar2 = local_68;
  if (local_68 != (void *)0x0) {
    FUN_00a01a80(local_68);
    operator_delete(pvVar2);
  }
  lVar5 = *param_2;
  uVar4 = *(undefined8 *)(lVar5 + 0x28);
  local_68 = (void *)0xffffffffffffffff;
                    /* try { // try from 00e89b80 to 00e89b87 has its CatchHandler @ 00e89c20 */
  pvVar2 = operator_new(0x308);
                    /* try { // try from 00e89b8c to 00e89b93 has its CatchHandler @ 00e89c10 */
  FUN_00e89e10(pvVar2,param_1 + 8);
  local_70 = pvVar2;
                    /* try { // try from 00e89ba0 to 00e89bb3 has its CatchHandler @ 00e89c00 */
  FUN_00e50240(param_1 + 0x1ca,uVar4,lVar5 + 0x30,&local_70,puVar1);
  FUN_00e50480(&local_70);
  *(undefined8 *)(param_1 + 0x21c) = 0;
                    /* try { // try from 00e89bc4 to 00e89bcb has its CatchHandler @ 00e89be8 */
  FUN_00e89d00(param_1);
  return;
}


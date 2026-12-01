// rea decompile_all
// name: FUN_00e8c004
// address: 0xe8c004
// body: available
// range: 0xe8c004-0xe8c16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8c004(undefined4 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  undefined8 uVar4;
  void *pvVar5;
  void *local_68;
  char *local_60;
  undefined4 local_58;
  void *local_38;
  
  *param_1 = 0;
  piVar3 = (int *)*param_2;
  *(int **)(param_1 + 2) = piVar3;
  if (piVar3 != (int *)0x0) {
    *piVar3 = *piVar3 + 1;
  }
  puVar1 = param_1 + 4;
                    /* try { // try from 00e8c050 to 00e8c063 has its CatchHandler @ 00e8c1e4 */
  FUN_0121c350(puVar1,param_4,0,0x7fffffff);
  local_58 = 0x10;
  local_60 = "SiphoneUserAgent";
                    /* try { // try from 00e8c078 to 00e8c087 has its CatchHandler @ 00e8c1c8 */
  FUN_0107199c(puVar1,&local_60,param_1);
  local_38 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00e8c098 to 00e8c0a3 has its CatchHandler @ 00e8c1b8 */
  FUN_00e8c1ec(param_1 + 8,&local_38);
  pvVar2 = local_38;
  if (local_38 != (void *)0x0) {
    pvVar5 = *(void **)((long)local_38 + 0x468);
    if (pvVar5 != (void *)0x0) {
      FUN_00a014f8(pvVar5);
      operator_delete(pvVar5);
    }
    *(undefined8 *)((long)pvVar2 + 0x468) = 0xffffffffffffffff;
    FUN_00d9cb08((long)pvVar2 + 0x70);
    FUN_00a0148c(pvVar2);
    operator_delete(pvVar2);
  }
  uVar4 = *(undefined8 *)(*param_2 + 0x28);
  local_38 = (void *)0xffffffffffffffff;
                    /* try { // try from 00e8c0f4 to 00e8c0fb has its CatchHandler @ 00e8c1a8 */
  pvVar2 = operator_new(0x70);
                    /* try { // try from 00e8c100 to 00e8c107 has its CatchHandler @ 00e8c198 */
  FUN_00e8c488(pvVar2,param_1 + 8);
                    /* try { // try from 00e8c110 to 00e8c123 has its CatchHandler @ 00e8c188 */
  local_68 = pvVar2;
  FUN_00e9e9e4(param_1 + 0x124,uVar4,&local_68,puVar1);
  pvVar2 = local_68;
  if (local_68 != (void *)0x0) {
    FUN_00a0148c(local_68);
    operator_delete(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x134) = 0;
  local_68 = (void *)0xffffffffffffffff;
                    /* try { // try from 00e8c14c to 00e8c153 has its CatchHandler @ 00e8c170 */
  FUN_00e8c378(param_1);
  return;
}


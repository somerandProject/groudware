// rea decompile_all
// name: FUN_00e50888
// address: 0xe50888
// body: available
// range: 0xe50888-0xe509c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e50888(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_58;
  undefined8 local_38;
  
  uVar4 = *param_5;
  *param_5 = 0;
  local_58 = uVar4;
                    /* try { // try from 00e508c4 to 00e508cb has its CatchHandler @ 00e50abc */
  pvVar2 = operator_new(0xd18);
  local_58 = 0;
                    /* try { // try from 00e508d8 to 00e508ef has its CatchHandler @ 00e50aa4 */
  local_38 = uVar4;
  FUN_00e10074(pvVar2,param_2,param_3,param_4,&local_38,param_6);
  FUN_00e50480(&local_38);
  iVar1 = *(int *)((long)pvVar2 + 8);
  *param_1 = pvVar2;
  *(int *)((long)pvVar2 + 8) = iVar1 + 1;
  FUN_00e50480(&local_58);
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
                    /* try { // try from 00e50920 to 00e50927 has its CatchHandler @ 00e50a9c */
  puVar3 = operator_new(0x28);
  puVar3[3] = 0;
  *(undefined8 *)((long)puVar3 + 0x1f) = 0;
  *puVar3 = &PTR_LAB_013e8a48;
  puVar3[1] = 0x100000001;
  param_1[9] = 0;
  puVar3[2] = 0;
  param_1[7] = puVar3 + 2;
  param_1[8] = puVar3;
  param_1[10] = 0;
  param_1[0xb] = 0;
                    /* try { // try from 00e50960 to 00e5096b has its CatchHandler @ 00e50a1c */
  FUN_00e504ec(param_1 + 0xc,param_1);
                    /* try { // try from 00e50970 to 00e5097b has its CatchHandler @ 00e509f8 */
  FUN_00e534a0(param_1 + 0xd,param_1);
                    /* try { // try from 00e50980 to 00e5098f has its CatchHandler @ 00e509e8 */
  FUN_00dedf48(param_1 + 0x16,param_4,param_1);
                    /* try { // try from 00e50994 to 00e5099f has its CatchHandler @ 00e509d8 */
  FUN_00dea1a8(param_1 + 0x18,param_1);
                    /* try { // try from 00e509a0 to 00e509a7 has its CatchHandler @ 00e509c4 */
  FUN_00e5060c(param_1);
  return;
}


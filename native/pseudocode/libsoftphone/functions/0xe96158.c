// rea decompile_all
// name: FUN_00e96158
// address: 0xe96158
// body: available
// range: 0xe96158-0xe9633b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e96158(undefined4 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  void *local_78;
  char *local_70;
  undefined4 local_68;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = param_2;
  local_78 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00e96198 to 00e961a3 has its CatchHandler @ 00e9643c */
  FUN_00e96450(param_1 + 4,&local_78);
  pvVar2 = local_78;
  if (local_78 != (void *)0x0) {
    FUN_00a0148c(local_78);
    operator_delete(pvVar2);
  }
  puVar1 = param_1 + 0x20;
  local_78 = (void *)0xffffffffffffffff;
                    /* try { // try from 00e961c8 to 00e961df has its CatchHandler @ 00e96434 */
  FUN_0121c350(puVar1,param_4,0,0x7fffffff);
  local_68 = 0xd;
  local_70 = "XmppUserAgent";
                    /* try { // try from 00e961f4 to 00e96203 has its CatchHandler @ 00e9642c */
  FUN_0107199c(puVar1,&local_70,param_1);
  puVar3 = *(undefined8 **)(param_1 + 2);
  *(undefined8 *)(param_1 + 0x28) = *puVar3;
  *(undefined8 *)(param_1 + 0x24) = 0;
  param_1[0x26] = 0;
  lVar4 = puVar3[1];
  *(long *)(param_1 + 0x2a) = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
    puVar3 = *(undefined8 **)(param_1 + 2);
  }
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
                    /* try { // try from 00e96244 to 00e9624f has its CatchHandler @ 00e9641c */
  FUN_010b8a18(param_1 + 0x34,puVar3,0);
                    /* try { // try from 00e96254 to 00e96263 has its CatchHandler @ 00e96414 */
  FUN_00e9be58(param_1 + 0x62,param_1 + 0x34,puVar1);
  *(undefined ***)(param_1 + 0x124) = &PTR_LAB_013e9a58;
                    /* try { // try from 00e96274 to 00e9627f has its CatchHandler @ 00e9640c */
  FUN_0122c3b8(param_1 + 0x126);
  param_1[0x13a] = 0;
  *(undefined8 *)(param_1 + 0x136) = 0;
  *(undefined1 *)(param_1 + 0x13b) = 0;
  *(undefined4 **)(param_1 + 0x138) = param_1 + 0x13b;
  *(undefined8 *)(param_1 + 0x134) = 0;
  *(undefined8 *)(param_1 + 0x132) = 0;
  param_1[0x13e] = 0;
  *(undefined1 *)(param_1 + 0x13f) = 0;
  *(undefined4 **)(param_1 + 0x13c) = param_1 + 0x13f;
  param_1[0x142] = 0;
  *(undefined1 *)(param_1 + 0x143) = 0;
  *(undefined4 **)(param_1 + 0x140) = param_1 + 0x143;
                    /* try { // try from 00e962c8 to 00e962d3 has its CatchHandler @ 00e9637c */
  FUN_00cdeb44(param_1 + 0x144);
                    /* try { // try from 00e962d8 to 00e962df has its CatchHandler @ 00e9636c */
  FUN_00a09f14(param_1 + 0x1ce);
  *(undefined4 **)(param_1 + 0x1d2) = param_1;
  *(undefined ***)(param_1 + 0x1d0) = &PTR_LAB_013e9a38;
                    /* try { // try from 00e962f4 to 00e962ff has its CatchHandler @ 00e9635c */
  FUN_00ea31e0(param_1 + 0x1d4,param_1);
                    /* try { // try from 00e96304 to 00e9630f has its CatchHandler @ 00e9634c */
  FUN_00ecfc64(param_1 + 0x29e,param_1);
                    /* try { // try from 00e96314 to 00e9631b has its CatchHandler @ 00e9633c */
  FUN_00eb1284(param_1 + 700,param_1);
  return;
}


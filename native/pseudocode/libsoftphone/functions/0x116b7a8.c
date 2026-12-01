// rea decompile_all
// name: FUN_0116b7a8
// address: 0x116b7a8
// body: available
// range: 0x116b7a8-0x116b98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116b7a8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long param_4,
                 byte param_5)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  plVar1 = (long *)*param_2;
  *param_2 = 0;
  *param_1 = &PTR_FUN_013f55f8;
  lVar4 = *plVar1;
  param_1[1] = plVar1;
                    /* try { // try from 0116b7f0 to 0116b807 has its CatchHandler @ 0116ba10 */
  uVar2 = (**(code **)(lVar4 + 0x50))();
  FUN_0118274c(param_1 + 2,0,uVar2);
  param_1[0xc6] = 0;
  param_1[0xcb] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  *(undefined2 *)((long)param_1 + 0x64c) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined8 *)((long)param_1 + 0x644) = 0;
  *(undefined8 *)((long)param_1 + 0x63c) = 0;
  param_1[0xc5] = (long)param_1 + 0x634;
  param_1[0xd4] = 0;
  param_1[0xce] = 0;
  param_1[0xcd] = 0;
  param_1[0xd0] = 0;
  param_1[0xcf] = 0;
  param_1[0xd2] = 0;
  param_1[0xd1] = 0;
  *(undefined8 *)((long)param_1 + 0x697) = 0;
  param_1[0xca] = (long)param_1 + 0x65c;
                    /* try { // try from 0116b864 to 0116b867 has its CatchHandler @ 0116b9e0 */
  puVar3 = (undefined8 *)(**(code **)(*(long *)param_1[1] + 0x50))();
  lVar4 = puVar3[1];
  param_1[0xd5] = *puVar3;
  param_1[0xd6] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
                    /* try { // try from 0116b890 to 0116b893 has its CatchHandler @ 0116b9d0 */
  puVar3 = (undefined8 *)(**(code **)(*(long *)param_1[1] + 0x50))();
  lVar4 = puVar3[1];
  param_1[0xd7] = *puVar3;
  param_1[0xd8] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  param_1[0xd9] = 0;
                    /* try { // try from 0116b8c0 to 0116b8c3 has its CatchHandler @ 0116b9c0 */
  puVar3 = (undefined8 *)(**(code **)(*(long *)param_1[1] + 0x50))();
  lVar4 = puVar3[1];
  param_1[0xda] = *puVar3;
  param_1[0xdb] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  param_1[0xe2] = 0;
  param_1[0xdd] = 0;
  param_1[0xdc] = 0;
  param_1[0xdf] = 0;
  param_1[0xde] = 0;
  *(undefined8 *)((long)param_1 + 0x707) = 0;
  *(undefined8 *)((long)param_1 + 0x6ff) = 0;
  plVar1 = *(long **)(param_4 + 0x28);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 0116b90c to 0116b913 has its CatchHandler @ 0116b990 */
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_1 + 0xdd);
    param_1[0xe2] = uVar2;
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
  param_1[0xe7] = 0;
  param_1[0xe6] = 0;
  param_1[0xe9] = 0;
  param_1[0xe8] = 0;
  param_1[0xeb] = 0;
  param_1[0xea] = 0;
  param_1[0xed] = 0;
  param_1[0xec] = 0;
  param_1[0xef] = 0;
  param_1[0xee] = 0;
  param_1[0xe4] = 0;
  param_1[0xe3] = 0;
  *(undefined2 *)(param_1 + 0xe5) = 0x303;
  *(undefined2 *)((long)param_1 + 0x72a) = 0x303;
  param_1[0xf0] = 0x40000000400;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  *(byte *)(param_1 + 0xf2) = param_5 & 1;
  *(undefined1 *)((long)param_1 + 0x791) = 0;
                    /* try { // try from 0116b96c to 0116b977 has its CatchHandler @ 0116b998 */
  FUN_0116ba38(param_1 + 0xe5,param_3);
  return;
}


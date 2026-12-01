// rea decompile_all
// name: FUN_006e9124
// address: 0x6e9124
// body: available
// range: 0x6e9124-0x6e9293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e9124(undefined8 *param_1,undefined8 param_2,code *param_3,ulong param_4,
                 undefined8 param_5)

{
  long *plVar1;
  undefined8 uVar2;
  long alStack_1d0 [21];
  undefined8 *local_128;
  undefined1 auStack_118 [16];
  undefined **local_108;
  undefined ***pppuStack_100;
  undefined8 *local_f8;
  undefined ***pppuStack_f0;
  undefined8 *local_e8;
  undefined ***pppuStack_e0;
  undefined8 *local_d8;
  undefined ***pppuStack_d0;
  undefined8 *local_c8;
  undefined ***pppuStack_c0;
  undefined8 *local_b8;
  undefined ***pppuStack_b0;
  undefined8 *local_a8;
  undefined ***pppuStack_a0;
  undefined8 *local_98;
  undefined ***pppuStack_90;
  undefined8 *local_88;
  undefined ***pppuStack_80;
  undefined8 *local_78;
  undefined ***pppuStack_70;
  undefined8 *local_68;
  undefined **local_60;
  undefined8 local_58;
  undefined **local_50;
  long local_48;
  
  FUN_006e92c8(alStack_1d0,param_2);
  plVar1 = (long *)((long)alStack_1d0 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
                    /* try { // try from 006e916c to 006e9173 has its CatchHandler @ 006e92a4 */
  plVar1 = (long *)(*param_3)(plVar1,param_5);
  local_58 = *(undefined8 *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 8);
  local_48 = *(long *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x18);
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  pppuStack_100 = &local_60;
  local_f8 = &DAT_01434178;
  local_50 = &PTR_FUN_013a97c0;
  local_128 = &DAT_013a97e0;
  local_e8 = &DAT_014341c0;
  local_108 = &PTR_LAB_013b31b8;
  local_d8 = &DAT_01434208;
  local_c8 = &DAT_01434250;
  local_b8 = &DAT_01434298;
  local_a8 = &DAT_014342e0;
  local_98 = &DAT_01434328;
  local_88 = &DAT_01434370;
  local_78 = &DAT_014343b8;
  local_68 = &DAT_01434400;
  local_60 = &PTR_LAB_013b31e0;
  pppuStack_f0 = pppuStack_100;
  pppuStack_e0 = pppuStack_100;
  pppuStack_d0 = pppuStack_100;
  pppuStack_c0 = pppuStack_100;
  pppuStack_b0 = pppuStack_100;
  pppuStack_a0 = pppuStack_100;
  pppuStack_90 = pppuStack_100;
  pppuStack_80 = pppuStack_100;
  pppuStack_70 = pppuStack_100;
  FUN_0126cb58(auStack_118);
                    /* try { // try from 006e9264 to 006e9267 has its CatchHandler @ 006e9294 */
  uVar2 = FUN_00652e7c((undefined *)((long)&local_f8 + (long)local_108[-3]));
  *param_1 = uVar2;
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_50);
  return;
}


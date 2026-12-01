// rea decompile_all
// name: FUN_0114881c
// address: 0x114881c
// body: available
// range: 0x114881c-0x114896b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0114881c(undefined8 *param_1,long param_2,long *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined **local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  long *local_38;
  
  puVar1 = operator_new(0x18);
  uVar4 = *(undefined8 *)(param_2 + 0x2a0);
  lVar3 = *(long *)(param_2 + 0x2a8);
  *puVar1 = &PTR_LAB_013f51b0;
  puVar1[1] = uVar4;
  puVar1[2] = lVar3;
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013f51f8;
  local_58 = &local_80;
  local_78 = param_4;
  uStack_70 = param_5;
  local_68 = param_6;
                    /* try { // try from 011488a8 to 011488af has its CatchHandler @ 011489a4 */
  plVar2 = operator_new(0x58);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_FUN_013f51d0;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 011488fc to 011488ff has its CatchHandler @ 0114896c */
    lVar3 = (*(code *)(*local_58)[2])();
    plVar2[8] = lVar3;
  }
  lVar3 = *param_3;
  *param_3 = 0;
  plVar2[9] = lVar3;
  plVar2[10] = 0;
  plVar2[1] = (long)"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp";
  plVar2[2] = 0x64b0000003f;
                    /* try { // try from 01148930 to 01148937 has its CatchHandler @ 0114897c */
  local_38 = plVar2;
  FUN_0109ecb0(puVar1 + 1,&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  *param_1 = puVar1;
  return;
}


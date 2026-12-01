// rea decompile_all
// name: FUN_00bf4cb0
// address: 0xbf4cb0
// body: available
// range: 0xbf4cb0-0xbf501b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf4cb0(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined ***pppuVar4;
  undefined8 uVar5;
  undefined **local_148;
  undefined8 *puStack_140;
  undefined1 *local_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined3 uStack_124;
  undefined ***local_120;
  undefined **local_118;
  undefined8 *puStack_110;
  undefined8 local_108;
  undefined7 uStack_100;
  undefined1 local_f9;
  undefined7 uStack_f8;
  undefined ***local_f0;
  long *local_e8;
  undefined **local_e0;
  undefined8 *puStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined3 uStack_bc;
  undefined ***local_b8;
  undefined **local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined3 uStack_8c;
  undefined ***local_88;
  undefined **local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  undefined8 *local_50;
  long *local_48;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013ddb68;
                    /* try { // try from 00bf4ce4 to 00bf4ce7 has its CatchHandler @ 00bf5098 */
  lVar3 = FUN_00bb83d4();
  local_80 = &PTR_LAB_013ddba0;
  local_58 = &local_80;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_68 = 1;
  local_70 = 0x10;
                    /* try { // try from 00bf4d18 to 00bf4d67 has its CatchHandler @ 00bf5088 */
  puStack_78 = param_1;
  local_50 = param_1;
  lVar3 = FUN_00922110(lVar3 + 0x160,&local_50);
  pppuVar4 = *(undefined ****)(lVar3 + 0x28);
  if (pppuVar4 == local_58) {
LAB_00bf4d70:
    if (pppuVar4 != (undefined ***)0x0) {
                    /* try { // try from 00bf4d7c to 00bf4d83 has its CatchHandler @ 00bf5028 */
      (*(code *)(*pppuVar4)[3])(pppuVar4,&local_80);
      local_58 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar4 != (undefined ***)0x0) {
      (*(code *)(*pppuVar4)[3])(pppuVar4,lVar3);
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
    if (local_58 != (undefined ***)0x0) {
      uVar5 = (*(code *)(*local_58)[1])(local_58,lVar3);
      *(undefined8 *)(lVar3 + 0x28) = uVar5;
      pppuVar4 = local_58;
      goto LAB_00bf4d70;
    }
  }
                    /* try { // try from 00bf4d88 to 00bf4d8b has its CatchHandler @ 00bf5098 */
  uVar5 = FUN_00bb87f8();
  uStack_8c = 0;
  uStack_90 = 0;
  local_88 = &local_b0;
  local_b0 = &PTR_LAB_013ddbe0;
  uStack_98 = 1;
  local_a0 = 0x18;
                    /* try { // try from 00bf4db4 to 00bf4dc3 has its CatchHandler @ 00bf5058 */
  puStack_a8 = param_1;
  FUN_00bf50ac(uVar5,param_1,&local_b0,1);
  if (local_88 != (undefined ***)0x0) {
                    /* try { // try from 00bf4dd4 to 00bf4ddb has its CatchHandler @ 00bf5040 */
    (*(code *)(*local_88)[3])(local_88,&local_b0);
    local_88 = (undefined ***)0x0;
  }
                    /* try { // try from 00bf4de0 to 00bf4de3 has its CatchHandler @ 00bf5098 */
  lVar3 = FUN_00bb87f8();
  uStack_bc = 0;
  uStack_c0 = 0;
  local_e0 = &PTR_LAB_013ddc20;
  local_b8 = &local_e0;
  local_d0 = &LAB_00bf52c0;
  uStack_c8 = 0;
                    /* try { // try from 00bf4e14 to 00bf4e63 has its CatchHandler @ 00bf5078 */
  puStack_d8 = param_1;
  local_50 = param_1;
  lVar3 = FUN_00bf6628(lVar3 + 0x68,&local_50);
  pppuVar4 = *(undefined ****)(lVar3 + 0x28);
  if (pppuVar4 != local_b8) {
    if (pppuVar4 != (undefined ***)0x0) {
      (*(code *)(*pppuVar4)[3])(pppuVar4,lVar3);
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
    if (local_b8 == (undefined ***)0x0) goto LAB_00bf4e84;
    uVar5 = (*(code *)(*local_b8)[1])(local_b8,lVar3);
    *(undefined8 *)(lVar3 + 0x28) = uVar5;
    pppuVar4 = local_b8;
  }
  if (pppuVar4 != (undefined ***)0x0) {
                    /* try { // try from 00bf4e78 to 00bf4e7f has its CatchHandler @ 00bf5024 */
    (*(code *)(*pppuVar4)[3])(pppuVar4,&local_e0);
    local_b8 = (undefined ***)0x0;
  }
LAB_00bf4e84:
                    /* try { // try from 00bf4e84 to 00bf4e87 has its CatchHandler @ 00bf5054 */
  lVar3 = FUN_00bb87f8();
  local_f0 = &local_118;
  local_108 = 0;
  uStack_100 = 0;
  local_f9 = 0;
  uStack_f8 = 0;
  local_118 = &PTR_LAB_013ddc60;
                    /* try { // try from 00bf4ea8 to 00bf4eb3 has its CatchHandler @ 00bf5044 */
  puStack_110 = param_1;
  FUN_008bb468(&local_50,lVar3 + 0x18,&local_118);
  iVar2 = *(int *)(param_1 + 2);
  local_e8 = local_48;
  if (iVar2 == *(int *)((long)param_1 + 0x14)) {
                    /* try { // try from 00bf4ecc to 00bf4edb has its CatchHandler @ 00bf502c */
    FUN_008bafcc(param_1 + 1,(long)iVar2,0,&local_e8);
    plVar1 = local_e8;
    if ((local_e8 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_e8 + 1), iVar2 == 1)) {
                    /* try { // try from 00bf4f00 to 00bf4f07 has its CatchHandler @ 00bf501c */
      (**(code **)(*plVar1 + 0x10))(plVar1);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
  }
  else {
    *(long **)(param_1[1] + (long)iVar2 * 8) = local_48;
    local_e8 = (long *)0x0;
    *(int *)(param_1 + 2) = iVar2 + 1;
  }
  if (local_f0 != (undefined ***)0x0) {
                    /* try { // try from 00bf4f54 to 00bf4f5b has its CatchHandler @ 00bf503c */
    (*(code *)(*local_f0)[3])(local_f0,&local_118);
    local_f0 = (undefined ***)0x0;
  }
                    /* try { // try from 00bf4f60 to 00bf4f63 has its CatchHandler @ 00bf5098 */
  lVar3 = FUN_00bb8570();
  uStack_124 = 0;
  uStack_128 = 0;
  local_148 = &PTR_LAB_013ddca0;
  local_120 = &local_148;
  local_138 = &LAB_00bf53ac;
  uStack_130 = 0;
                    /* try { // try from 00bf4f94 to 00bf4fe3 has its CatchHandler @ 00bf5068 */
  puStack_140 = param_1;
  local_50 = param_1;
  lVar3 = FUN_00bf6d64(lVar3 + 0x90,&local_50);
  pppuVar4 = *(undefined ****)(lVar3 + 0x28);
  if (pppuVar4 != local_120) {
    if (pppuVar4 != (undefined ***)0x0) {
      (*(code *)(*pppuVar4)[3])(pppuVar4,lVar3);
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
    if (local_120 == (undefined ***)0x0) {
      return;
    }
    uVar5 = (*(code *)(*local_120)[1])(local_120,lVar3);
    *(undefined8 *)(lVar3 + 0x28) = uVar5;
    pppuVar4 = local_120;
  }
  if (pppuVar4 != (undefined ***)0x0) {
                    /* try { // try from 00bf4ff8 to 00bf4fff has its CatchHandler @ 00bf5020 */
    (*(code *)(*pppuVar4)[3])(pppuVar4,&local_148);
  }
  return;
}


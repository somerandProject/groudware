// rea decompile_all
// name: FUN_00c35994
// address: 0xc35994
// body: available
// range: 0xc35994-0xc35c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c35994(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined **local_70;
  undefined8 *puStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  *param_1 = &PTR_FUN_013deff8;
  param_1[1] = param_2;
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013df068;
  puStack_68 = param_1;
  local_48 = (long *)&local_70;
  lVar3 = *(long *)(DAT_014693a0 + 0x6b0);
  plVar1 = *(long **)(lVar3 + 0x78);
  local_60 = &LAB_00c35c84;
  uStack_58 = 0;
  if ((undefined ***)plVar1 == &local_70) {
LAB_00c35a48:
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c35a54 to 00c35a5b has its CatchHandler @ 00c35c40 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_70);
    }
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_00c35a2c:
      uVar2 = (**(code **)(*local_48 + 8))(local_48,lVar3 + 0x50);
      *(undefined8 *)(lVar3 + 0x78) = uVar2;
      plVar1 = local_48;
      goto LAB_00c35a48;
    }
                    /* try { // try from 00c35a10 to 00c35a3b has its CatchHandler @ 00c35c70 */
    (**(code **)(*plVar1 + 0x18))(plVar1,lVar3 + 0x50);
    *(undefined8 *)(lVar3 + 0x78) = 0;
    if (local_48 != (long *)0x0) goto LAB_00c35a2c;
  }
  uStack_4c = 0;
  uStack_50 = 0;
  lVar3 = *(long *)(DAT_014693a0 + 0x6b0);
  local_70 = &PTR_LAB_013df068;
  puStack_68 = param_1;
  local_48 = (long *)&local_70;
  plVar1 = *(long **)(lVar3 + 0xa8);
  local_60 = &LAB_00c35d94;
  uStack_58 = 0;
  if ((undefined ***)plVar1 == &local_70) {
LAB_00c35ad8:
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c35ae4 to 00c35aeb has its CatchHandler @ 00c35c3c */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_70);
    }
  }
  else {
    if (plVar1 == (long *)0x0) {
LAB_00c35abc:
      uVar2 = (**(code **)(*local_48 + 8))(local_48,lVar3 + 0x80);
      *(undefined8 *)(lVar3 + 0xa8) = uVar2;
      plVar1 = local_48;
      goto LAB_00c35ad8;
    }
                    /* try { // try from 00c35aa0 to 00c35acb has its CatchHandler @ 00c35c6c */
    (**(code **)(*plVar1 + 0x18))(plVar1,lVar3 + 0x80);
    *(undefined8 *)(lVar3 + 0xa8) = 0;
    if (local_48 != (long *)0x0) goto LAB_00c35abc;
  }
  uStack_4c = 0;
  uStack_50 = 0;
  lVar3 = *(long *)(DAT_014693a0 + 0x6b0);
  local_60 = &LAB_00c35efc;
  uStack_58 = 0;
  plVar1 = *(long **)(lVar3 + 0xd8);
  local_70 = &PTR_LAB_013df0a8;
  puStack_68 = param_1;
  local_48 = (long *)&local_70;
  if ((undefined ***)plVar1 != &local_70) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c35b38 to 00c35b63 has its CatchHandler @ 00c35c58 */
      (**(code **)(*plVar1 + 0x18))(plVar1,lVar3 + 0xb0);
      *(undefined8 *)(lVar3 + 0xd8) = 0;
      if (local_48 == (long *)0x0) goto LAB_00c35b84;
    }
    uVar2 = (**(code **)(*local_48 + 8))(local_48,lVar3 + 0xb0);
    *(undefined8 *)(lVar3 + 0xd8) = uVar2;
    plVar1 = local_48;
  }
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c35b7c to 00c35b83 has its CatchHandler @ 00c35c38 */
    (**(code **)(*plVar1 + 0x18))(plVar1,&local_70);
  }
LAB_00c35b84:
  uStack_4c = 0;
  uStack_50 = 0;
  lVar3 = *(long *)(DAT_014693a0 + 0x6b0);
  local_60 = &LAB_00c36008;
  uStack_58 = 0;
  plVar1 = *(long **)(lVar3 + 0x108);
  local_70 = &PTR_LAB_013df0e8;
  puStack_68 = param_1;
  local_48 = (long *)&local_70;
  if ((undefined ***)plVar1 != &local_70) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c35bd0 to 00c35bfb has its CatchHandler @ 00c35c44 */
      (**(code **)(*plVar1 + 0x18))(plVar1,lVar3 + 0xe0);
      *(undefined8 *)(lVar3 + 0x108) = 0;
      if (local_48 == (long *)0x0) {
        return;
      }
    }
    uVar2 = (**(code **)(*local_48 + 8))(local_48,lVar3 + 0xe0);
    *(undefined8 *)(lVar3 + 0x108) = uVar2;
    plVar1 = local_48;
  }
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c35c14 to 00c35c1b has its CatchHandler @ 00c35c34 */
    (**(code **)(*plVar1 + 0x18))(plVar1,&local_70);
  }
  return;
}


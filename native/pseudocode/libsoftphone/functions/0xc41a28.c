// rea decompile_all
// name: FUN_00c41a28
// address: 0xc41a28
// body: available
// range: 0xc41a28-0xc41ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c41a28(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined ***pppuVar2;
  undefined8 uVar3;
  undefined **local_108;
  undefined8 *puStack_100;
  undefined1 *local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined3 uStack_e4;
  undefined ***local_e0;
  undefined **local_d8;
  undefined8 *puStack_d0;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined3 uStack_b4;
  undefined ***local_b0;
  undefined **local_a8;
  undefined8 *puStack_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined3 uStack_84;
  undefined ***local_80;
  undefined **local_78;
  undefined8 *puStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined3 uStack_54;
  undefined ***local_50;
  undefined8 *puStack_48;
  
  *param_1 = &PTR_FUN_013dfa30;
  param_1[1] = param_2;
  local_78 = &PTR_LAB_013dfb50;
  local_50 = &local_78;
  local_58 = 0;
  uStack_54 = 0;
  local_68 = &LAB_00c41d4c;
  uStack_60 = 0;
                    /* try { // try from 00c41a90 to 00c41adf has its CatchHandler @ 00c41d38 */
  puStack_70 = param_1;
  puStack_48 = param_1;
  lVar1 = FUN_00c435dc(*(long *)(DAT_014693a0 + 0x6c0) + 0x60,&puStack_48);
  pppuVar2 = *(undefined ****)(lVar1 + 0x28);
  if (pppuVar2 == local_50) {
LAB_00c41ae8:
    if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00c41af4 to 00c41afb has its CatchHandler @ 00c41cec */
      (*(code *)(*pppuVar2)[3])(pppuVar2,&local_78);
      local_50 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar2 != (undefined ***)0x0) {
      (*(code *)(*pppuVar2)[3])(pppuVar2,lVar1);
      *(undefined8 *)(lVar1 + 0x28) = 0;
    }
    if (local_50 != (undefined ***)0x0) {
      uVar3 = (*(code *)(*local_50)[1])(local_50,lVar1);
      *(undefined8 *)(lVar1 + 0x28) = uVar3;
      pppuVar2 = local_50;
      goto LAB_00c41ae8;
    }
  }
  local_88 = 0;
  uStack_84 = 0;
  lVar1 = *(long *)(DAT_014693a0 + 0x7e0);
  local_98 = &LAB_00c41dd4;
  uStack_90 = 0;
  pppuVar2 = *(undefined ****)(lVar1 + 0x80);
  local_a8 = &PTR_LAB_013dfb90;
  puStack_a0 = param_1;
  local_80 = &local_a8;
  if (pppuVar2 == &local_a8) {
LAB_00c41b84:
    if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00c41b90 to 00c41b97 has its CatchHandler @ 00c41cf8 */
      (*(code *)(*pppuVar2)[3])(pppuVar2,&local_a8);
      local_80 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar2 == (undefined ***)0x0) {
LAB_00c41b68:
      uVar3 = (*(code *)(*local_80)[1])(local_80,lVar1 + 0x58);
      *(undefined8 *)(lVar1 + 0x80) = uVar3;
      pppuVar2 = local_80;
      goto LAB_00c41b84;
    }
                    /* try { // try from 00c41b4c to 00c41b77 has its CatchHandler @ 00c41d24 */
    (*(code *)(*pppuVar2)[3])(pppuVar2,lVar1 + 0x58);
    *(undefined8 *)(lVar1 + 0x80) = 0;
    if (local_80 != (undefined ***)0x0) goto LAB_00c41b68;
  }
  local_b8 = 0;
  uStack_b4 = 0;
  lVar1 = *(long *)(DAT_014693a0 + 0x7e0);
  local_c8 = &LAB_00c41f00;
  uStack_c0 = 0;
  pppuVar2 = *(undefined ****)(lVar1 + 0xe0);
  local_d8 = &PTR_LAB_013dfbd0;
  puStack_d0 = param_1;
  local_b0 = &local_d8;
  if (pppuVar2 != &local_d8) {
    if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00c41be8 to 00c41c13 has its CatchHandler @ 00c41d10 */
      (*(code *)(*pppuVar2)[3])(pppuVar2,lVar1 + 0xb8);
      *(undefined8 *)(lVar1 + 0xe0) = 0;
      if (local_b0 == (undefined ***)0x0) goto LAB_00c41c38;
    }
    uVar3 = (*(code *)(*local_b0)[1])(local_b0,lVar1 + 0xb8);
    *(undefined8 *)(lVar1 + 0xe0) = uVar3;
    pppuVar2 = local_b0;
  }
  if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00c41c2c to 00c41c33 has its CatchHandler @ 00c41cf4 */
    (*(code *)(*pppuVar2)[3])(pppuVar2,&local_d8);
    local_b0 = (undefined ***)0x0;
  }
LAB_00c41c38:
  local_e8 = 0;
  uStack_e4 = 0;
  lVar1 = *(long *)(DAT_014693a0 + 0x7e0);
  local_f8 = &LAB_00c41fb0;
  uStack_f0 = 0;
  pppuVar2 = *(undefined ****)(lVar1 + 0x380);
  local_108 = &PTR_LAB_013dfc10;
  puStack_100 = param_1;
  local_e0 = &local_108;
  if (pppuVar2 != &local_108) {
    if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00c41c84 to 00c41caf has its CatchHandler @ 00c41cfc */
      (*(code *)(*pppuVar2)[3])(pppuVar2,lVar1 + 0x358);
      *(undefined8 *)(lVar1 + 0x380) = 0;
      if (local_e0 == (undefined ***)0x0) {
        return;
      }
    }
    uVar3 = (*(code *)(*local_e0)[1])(local_e0,lVar1 + 0x358);
    *(undefined8 *)(lVar1 + 0x380) = uVar3;
    pppuVar2 = local_e0;
  }
  if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00c41cc8 to 00c41ccf has its CatchHandler @ 00c41cf0 */
    (*(code *)(*pppuVar2)[3])(pppuVar2,&local_108);
  }
  return;
}


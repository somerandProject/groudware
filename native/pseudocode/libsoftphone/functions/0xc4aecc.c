// rea decompile_all
// name: FUN_00c4aecc
// address: 0xc4aecc
// body: available
// range: 0xc4aecc-0xc4b363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c4aecc(undefined8 *param_1,undefined8 param_2)

{
  undefined ***pppuVar1;
  undefined8 uVar2;
  long lVar3;
  undefined **local_1d8;
  undefined8 *puStack_1d0;
  undefined1 *local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined3 uStack_1b4;
  undefined ***local_1b0;
  undefined **local_1a8;
  undefined8 *puStack_1a0;
  undefined1 *local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined3 uStack_184;
  undefined ***local_180;
  undefined **local_178;
  undefined8 *puStack_170;
  undefined1 *local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined3 uStack_154;
  undefined ***local_150;
  undefined **local_148;
  undefined8 *puStack_140;
  undefined1 *local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined3 uStack_124;
  undefined ***local_120;
  undefined **local_118;
  undefined8 *puStack_110;
  undefined1 *local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined3 uStack_f4;
  undefined ***local_f0;
  undefined **local_e8;
  undefined8 *puStack_e0;
  undefined1 *local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined3 uStack_c4;
  undefined ***local_c0;
  undefined **local_b8;
  undefined8 *puStack_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined3 uStack_94;
  undefined ***local_90;
  undefined **local_88;
  undefined8 *puStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined3 uStack_64;
  undefined ***local_60;
  undefined8 *local_58;
  
  *param_1 = &PTR_FUN_013e02c0;
  param_1[1] = param_2;
  local_68 = 0;
  uStack_64 = 0;
  local_88 = &PTR_LAB_013e0440;
  puStack_80 = param_1;
  local_60 = &local_88;
  lVar3 = *(long *)(DAT_014693a0 + 0x7e0);
  pppuVar1 = *(undefined ****)(lVar3 + 0x50);
  local_78 = &LAB_00c4b404;
  uStack_70 = 0;
  if (pppuVar1 == &local_88) {
LAB_00c4af84:
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c4af90 to 00c4af97 has its CatchHandler @ 00c4b378 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,&local_88);
      local_60 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar1 == (undefined ***)0x0) {
LAB_00c4af68:
      uVar2 = (*(code *)(*local_60)[1])(local_60,lVar3 + 0x28);
      *(undefined8 *)(lVar3 + 0x50) = uVar2;
      pppuVar1 = local_60;
      goto LAB_00c4af84;
    }
                    /* try { // try from 00c4af4c to 00c4af77 has its CatchHandler @ 00c4b3c8 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3 + 0x28);
    *(undefined8 *)(lVar3 + 0x50) = 0;
    if (local_60 != (undefined ***)0x0) goto LAB_00c4af68;
  }
  local_b8 = &PTR_LAB_013e0440;
  puStack_b0 = param_1;
  lVar3 = *(long *)(DAT_014693a0 + 0x7e0);
  local_98 = 0;
  uStack_94 = 0;
  local_90 = &local_b8;
  pppuVar1 = *(undefined ****)(lVar3 + 0x1a0);
  local_a8 = &LAB_00c4b544;
  uStack_a0 = 0;
  if (pppuVar1 == &local_b8) {
LAB_00c4b01c:
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c4b028 to 00c4b02f has its CatchHandler @ 00c4b374 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,&local_b8);
      local_90 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar1 == (undefined ***)0x0) {
LAB_00c4b000:
      uVar2 = (*(code *)(*local_90)[1])(local_90,lVar3 + 0x178);
      *(undefined8 *)(lVar3 + 0x1a0) = uVar2;
      pppuVar1 = local_90;
      goto LAB_00c4b01c;
    }
                    /* try { // try from 00c4afe4 to 00c4b00f has its CatchHandler @ 00c4b3bc */
    (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3 + 0x178);
    *(undefined8 *)(lVar3 + 0x1a0) = 0;
    if (local_90 != (undefined ***)0x0) goto LAB_00c4b000;
  }
  local_c8 = 0;
  uStack_c4 = 0;
  local_e8 = &PTR_LAB_013e0480;
  local_c0 = &local_e8;
  local_d8 = &LAB_00c4b6ac;
  uStack_d0 = 0;
                    /* try { // try from 00c4b06c to 00c4b077 has its CatchHandler @ 00c4b3f0 */
  puStack_e0 = param_1;
  local_58 = param_1;
  FUN_00921878(*(long *)(DAT_014693a0 + 0x7e0) + 0x2e8,&local_58,&local_e8);
  if (local_c0 != (undefined ***)0x0) {
                    /* try { // try from 00c4b088 to 00c4b08f has its CatchHandler @ 00c4b380 */
    (*(code *)(*local_c0)[3])(local_c0,&local_e8);
    local_c0 = (undefined ***)0x0;
  }
  local_f8 = 0;
  uStack_f4 = 0;
  lVar3 = *(long *)(DAT_014693a0 + 0x7e0);
  local_108 = &LAB_00c4b89c;
  uStack_100 = 0;
  pppuVar1 = *(undefined ****)(lVar3 + 0x200);
  local_118 = &PTR_LAB_013e04c0;
  puStack_110 = param_1;
  local_f0 = &local_118;
  if (pppuVar1 == &local_118) {
LAB_00c4b118:
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c4b124 to 00c4b12b has its CatchHandler @ 00c4b370 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,&local_118);
      local_f0 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar1 == (undefined ***)0x0) {
LAB_00c4b0fc:
      uVar2 = (*(code *)(*local_f0)[1])(local_f0,lVar3 + 0x1d8);
      *(undefined8 *)(lVar3 + 0x200) = uVar2;
      pppuVar1 = local_f0;
      goto LAB_00c4b118;
    }
                    /* try { // try from 00c4b0e0 to 00c4b10b has its CatchHandler @ 00c4b3a8 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3 + 0x1d8);
    *(undefined8 *)(lVar3 + 0x200) = 0;
    if (local_f0 != (undefined ***)0x0) goto LAB_00c4b0fc;
  }
  local_128 = 0;
  uStack_124 = 0;
  lVar3 = *(long *)(DAT_014693a0 + 0x7e0);
  local_148 = &PTR_LAB_013e0440;
  puStack_140 = param_1;
  local_120 = &local_148;
  pppuVar1 = *(undefined ****)(lVar3 + 0x290);
  local_138 = &LAB_00c4ba14;
  uStack_130 = 0;
  if (pppuVar1 == &local_148) {
LAB_00c4b1ac:
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c4b1b8 to 00c4b1bf has its CatchHandler @ 00c4b36c */
      (*(code *)(*pppuVar1)[3])(pppuVar1,&local_148);
      local_120 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar1 == (undefined ***)0x0) {
LAB_00c4b190:
      uVar2 = (*(code *)(*local_120)[1])(local_120,lVar3 + 0x268);
      *(undefined8 *)(lVar3 + 0x290) = uVar2;
      pppuVar1 = local_120;
      goto LAB_00c4b1ac;
    }
                    /* try { // try from 00c4b174 to 00c4b19f has its CatchHandler @ 00c4b39c */
    (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3 + 0x268);
    *(undefined8 *)(lVar3 + 0x290) = 0;
    if (local_120 != (undefined ***)0x0) goto LAB_00c4b190;
  }
  local_158 = 0;
  uStack_154 = 0;
  lVar3 = *(long *)(DAT_014693a0 + 0x7e0);
  local_178 = &PTR_LAB_013e0440;
  puStack_170 = param_1;
  local_150 = &local_178;
  pppuVar1 = *(undefined ****)(lVar3 + 0x3b0);
  local_168 = &LAB_00c4bb50;
  uStack_160 = 0;
  if (pppuVar1 == &local_178) {
LAB_00c4b240:
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c4b24c to 00c4b253 has its CatchHandler @ 00c4b368 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,&local_178);
      local_150 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar1 == (undefined ***)0x0) {
LAB_00c4b224:
      uVar2 = (*(code *)(*local_150)[1])(local_150,lVar3 + 0x388);
      *(undefined8 *)(lVar3 + 0x3b0) = uVar2;
      pppuVar1 = local_150;
      goto LAB_00c4b240;
    }
                    /* try { // try from 00c4b208 to 00c4b233 has its CatchHandler @ 00c4b390 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3 + 0x388);
    *(undefined8 *)(lVar3 + 0x3b0) = 0;
    if (local_150 != (undefined ***)0x0) goto LAB_00c4b224;
  }
  local_188 = 0;
  uStack_184 = 0;
  lVar3 = *(long *)(DAT_014693a0 + 0x7e0);
  local_1a8 = &PTR_LAB_013e0440;
  puStack_1a0 = param_1;
  local_180 = &local_1a8;
  pppuVar1 = *(undefined ****)(lVar3 + 0x1d0);
  local_198 = &LAB_00c4bc44;
  uStack_190 = 0;
  if (pppuVar1 != &local_1a8) {
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c4b29c to 00c4b2c7 has its CatchHandler @ 00c4b384 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3 + 0x1a8);
      *(undefined8 *)(lVar3 + 0x1d0) = 0;
      if (local_180 == (undefined ***)0x0) goto LAB_00c4b2ec;
    }
    uVar2 = (*(code *)(*local_180)[1])(local_180,lVar3 + 0x1a8);
    *(undefined8 *)(lVar3 + 0x1d0) = uVar2;
    pppuVar1 = local_180;
  }
  if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00c4b2e0 to 00c4b2e7 has its CatchHandler @ 00c4b364 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,&local_1a8);
    local_180 = (undefined ***)0x0;
  }
LAB_00c4b2ec:
  local_1b8 = 0;
  uStack_1b4 = 0;
  local_1d8 = &PTR_LAB_013e0500;
  local_1b0 = &local_1d8;
  local_1c8 = &LAB_00c4bdbc;
  uStack_1c0 = 0;
                    /* try { // try from 00c4b31c to 00c4b32b has its CatchHandler @ 00c4b3dc */
  puStack_1d0 = param_1;
  FUN_00bf50ac(*(undefined8 *)(DAT_014693a0 + 0x728),param_1,&local_1d8,0);
  if (local_1b0 != (undefined ***)0x0) {
                    /* try { // try from 00c4b33c to 00c4b343 has its CatchHandler @ 00c4b37c */
    (*(code *)(*local_1b0)[3])(local_1b0,&local_1d8);
  }
  return;
}


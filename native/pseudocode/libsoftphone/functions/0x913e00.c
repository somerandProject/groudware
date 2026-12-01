// rea decompile_all
// name: FUN_00913e00
// address: 0x913e00
// body: available
// range: 0x913e00-0x91418b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00913e00(undefined8 *param_1,undefined8 param_2)

{
  undefined ***pppuVar1;
  undefined8 uVar2;
  long lVar3;
  undefined **local_178;
  undefined8 *puStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined3 uStack_154;
  undefined ***local_150;
  undefined **local_148;
  undefined8 *puStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined3 uStack_124;
  undefined ***local_120;
  undefined **local_118;
  undefined8 *puStack_110;
  undefined1 *local_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined3 uStack_f4;
  undefined ***local_f0;
  undefined **local_e8;
  undefined8 *puStack_e0;
  undefined1 *local_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined3 uStack_c4;
  undefined ***local_c0;
  undefined **local_b8;
  undefined8 *puStack_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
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
  
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *param_1 = &PTR_FUN_013ccd78;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  param_1[7] = param_2;
  lVar3 = DAT_014693a0;
  param_1[9] = 0;
  local_68 = 0;
  uStack_64 = 0;
  lVar3 = *(long *)(lVar3 + 0x7e0);
  local_78 = &LAB_00914218;
  uStack_70 = 0;
  pppuVar1 = *(undefined ****)(lVar3 + 0x2e0);
  local_88 = &PTR_LAB_013ccfb0;
  puStack_80 = param_1;
  local_60 = &local_88;
  if (pppuVar1 == &local_88) {
LAB_00913edc:
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00913ee8 to 00913eef has its CatchHandler @ 00914198 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,&local_88);
      local_60 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar1 == (undefined ***)0x0) {
LAB_00913ec0:
      uVar2 = (*(code *)(*local_60)[1])(local_60,lVar3 + 0x2b8);
      *(undefined8 *)(lVar3 + 0x2e0) = uVar2;
      pppuVar1 = local_60;
      goto LAB_00913edc;
    }
                    /* try { // try from 00913ea4 to 00913ecf has its CatchHandler @ 009141c4 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3 + 0x2b8);
    *(undefined8 *)(lVar3 + 0x2e0) = 0;
    if (local_60 != (undefined ***)0x0) goto LAB_00913ec0;
  }
  uStack_94 = 0;
  uStack_98 = 0;
  local_b8 = &PTR_LAB_013ccff0;
  local_90 = &local_b8;
  local_a8 = &LAB_00914264;
  uStack_a0 = 0;
                    /* try { // try from 00913f24 to 00913f2f has its CatchHandler @ 009141e4 */
  puStack_b0 = param_1;
  local_58 = param_1;
  FUN_00921878(lVar3 + 0x2e8,&local_58,&local_b8);
  if (local_90 != (undefined ***)0x0) {
                    /* try { // try from 00913f40 to 00913f47 has its CatchHandler @ 009141a0 */
    (*(code *)(*local_90)[3])(local_90,&local_b8);
    local_90 = (undefined ***)0x0;
  }
  pppuVar1 = *(undefined ****)(lVar3 + 800);
  uStack_c4 = 0;
  uStack_c8 = 0;
  local_e8 = &PTR_LAB_013cd030;
  puStack_e0 = param_1;
  local_d8 = &LAB_009143a4;
  uStack_d0 = 0;
  local_c0 = &local_e8;
  if (pppuVar1 == &local_e8) {
LAB_00913fc8:
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00913fd4 to 00913fdb has its CatchHandler @ 00914194 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,&local_e8);
      local_c0 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar1 == (undefined ***)0x0) {
LAB_00913fac:
      uVar2 = (*(code *)(*local_c0)[1])(local_c0,lVar3 + 0x2f8);
      *(undefined8 *)(lVar3 + 800) = uVar2;
      pppuVar1 = local_c0;
      goto LAB_00913fc8;
    }
                    /* try { // try from 00913f90 to 00913fbb has its CatchHandler @ 009141b4 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3 + 0x2f8);
    *(undefined8 *)(lVar3 + 800) = 0;
    if (local_c0 != (undefined ***)0x0) goto LAB_00913fac;
  }
  pppuVar1 = *(undefined ****)(lVar3 + 0x260);
  uStack_f4 = 0;
  uStack_f8 = 0;
  local_118 = &PTR_LAB_013cd070;
  puStack_110 = param_1;
  local_108 = &LAB_009144a0;
  uStack_100 = 0;
  local_f0 = &local_118;
  if (pppuVar1 != &local_118) {
    if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00914024 to 0091404f has its CatchHandler @ 009141a4 */
      (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3 + 0x238);
      *(undefined8 *)(lVar3 + 0x260) = 0;
      if (local_f0 == (undefined ***)0x0) goto LAB_00914074;
    }
    uVar2 = (*(code *)(*local_f0)[1])(local_f0,lVar3 + 0x238);
    *(undefined8 *)(lVar3 + 0x260) = uVar2;
    pppuVar1 = local_f0;
  }
  if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00914068 to 0091406f has its CatchHandler @ 00914190 */
    (*(code *)(*pppuVar1)[3])(pppuVar1,&local_118);
    local_f0 = (undefined ***)0x0;
  }
LAB_00914074:
  local_128 = 0;
  uStack_124 = 0;
  local_120 = &local_148;
  local_148 = &PTR_LAB_013cd0b0;
  uStack_130 = 1;
  local_138 = 0x108;
                    /* try { // try from 009140a4 to 009140af has its CatchHandler @ 009141d4 */
  puStack_140 = param_1;
  FUN_009096a8(DAT_014693a0 + 0x358,param_1,&local_148);
  if (local_120 != (undefined ***)0x0) {
                    /* try { // try from 009140c0 to 009140c7 has its CatchHandler @ 0091419c */
    (*(code *)(*local_120)[3])(local_120,&local_148);
    local_120 = (undefined ***)0x0;
  }
  local_150 = &local_178;
  local_158 = 0;
  uStack_154 = 0;
  local_178 = &PTR_LAB_013cd0f0;
  uStack_160 = 1;
  local_168 = 0x110;
                    /* try { // try from 00914100 to 0091414f has its CatchHandler @ 009141f4 */
  puStack_170 = param_1;
  local_58 = param_1;
  lVar3 = FUN_00922110(DAT_014693a0 + 0x4b8,&local_58);
  pppuVar1 = *(undefined ****)(lVar3 + 0x28);
  if (pppuVar1 != local_150) {
    if (pppuVar1 != (undefined ***)0x0) {
      (*(code *)(*pppuVar1)[3])(pppuVar1,lVar3);
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
    if (local_150 == (undefined ***)0x0) {
      return;
    }
    uVar2 = (*(code *)(*local_150)[1])(local_150,lVar3);
    *(undefined8 *)(lVar3 + 0x28) = uVar2;
    pppuVar1 = local_150;
  }
  if (pppuVar1 != (undefined ***)0x0) {
                    /* try { // try from 00914164 to 0091416b has its CatchHandler @ 0091418c */
    (*(code *)(*pppuVar1)[3])(pppuVar1,&local_178);
  }
  return;
}


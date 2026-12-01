// rea decompile_all
// name: FUN_00c36a00
// address: 0xc36a00
// body: available
// range: 0xc36a00-0xc36ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c36a00(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined ***pppuVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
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
  
  param_1[2] = param_2;
  *param_1 = &PTR_FUN_013df128;
  param_1[1] = 0;
                    /* try { // try from 00c36a30 to 00c36a37 has its CatchHandler @ 00c36f54 */
  puVar5 = operator_new(8);
  param_1[1] = puVar5;
  lVar6 = DAT_014693a0;
  local_88 = &PTR_LAB_013df418;
  local_60 = &local_88;
  local_68 = 0;
  uStack_64 = 0;
  *puVar5 = &PTR_LAB_013df518;
  local_78 = &LAB_00c36fb8;
  uStack_70 = 0;
                    /* try { // try from 00c36a84 to 00c36ad3 has its CatchHandler @ 00c36f7c */
  puStack_80 = param_1;
  local_58 = param_1;
  lVar6 = FUN_00922110(lVar6 + 0x4b8,&local_58);
  pppuVar7 = *(undefined ****)(lVar6 + 0x28);
  if (pppuVar7 == local_60) {
LAB_00c36adc:
    if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c36ae8 to 00c36aef has its CatchHandler @ 00c36ef8 */
      (*(code *)(*pppuVar7)[3])(pppuVar7,&local_88);
      local_60 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar7 != (undefined ***)0x0) {
      (*(code *)(*pppuVar7)[3])(pppuVar7,lVar6);
      *(undefined8 *)(lVar6 + 0x28) = 0;
    }
    if (local_60 != (undefined ***)0x0) {
      uVar8 = (*(code *)(*local_60)[1])(local_60,lVar6);
      *(undefined8 *)(lVar6 + 0x28) = uVar8;
      pppuVar7 = local_60;
      goto LAB_00c36adc;
    }
  }
  local_90 = &local_b8;
  local_98 = 0;
  uStack_94 = 0;
  local_b8 = &PTR_LAB_013df458;
  local_a8 = &LAB_00c37078;
  uStack_a0 = 0;
                    /* try { // try from 00c36b2c to 00c36b7b has its CatchHandler @ 00c36f6c */
  puStack_b0 = param_1;
  local_58 = param_1;
  lVar6 = FUN_00c3978c(DAT_014693a0 + 0x4c8,&local_58);
  pppuVar7 = *(undefined ****)(lVar6 + 0x28);
  if (pppuVar7 == local_90) {
LAB_00c36b84:
    if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c36b90 to 00c36b97 has its CatchHandler @ 00c36ef4 */
      (*(code *)(*pppuVar7)[3])(pppuVar7,&local_b8);
      local_90 = (undefined ***)0x0;
    }
  }
  else {
    if (pppuVar7 != (undefined ***)0x0) {
      (*(code *)(*pppuVar7)[3])(pppuVar7,lVar6);
      *(undefined8 *)(lVar6 + 0x28) = 0;
    }
    if (local_90 != (undefined ***)0x0) {
      uVar8 = (*(code *)(*local_90)[1])(local_90,lVar6);
      *(undefined8 *)(lVar6 + 0x28) = uVar8;
      pppuVar7 = local_90;
      goto LAB_00c36b84;
    }
  }
  lVar6 = DAT_014693a0;
  pppuVar7 = *(undefined ****)(DAT_014693a0 + 0x540);
  local_c8 = 0;
  uStack_c4 = 0;
  local_e8 = &PTR_LAB_013df458;
  puStack_e0 = param_1;
  local_d8 = &LAB_00c37164;
  uStack_d0 = 0;
  local_c0 = &local_e8;
  if (pppuVar7 == &local_e8) {
LAB_00c36c14:
    if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c36c20 to 00c36c27 has its CatchHandler @ 00c36ef0 */
      (*(code *)(*pppuVar7)[3])(pppuVar7,&local_e8);
      local_c0 = (undefined ***)0x0;
    }
  }
  else {
    lVar1 = DAT_014693a0 + 0x518;
    if (pppuVar7 == (undefined ***)0x0) {
LAB_00c36bf8:
      uVar8 = (*(code *)(*local_c0)[1])(local_c0,lVar1);
      *(undefined8 *)(lVar6 + 0x540) = uVar8;
      pppuVar7 = local_c0;
      goto LAB_00c36c14;
    }
                    /* try { // try from 00c36bdc to 00c36c07 has its CatchHandler @ 00c36f24 */
    (*(code *)(*pppuVar7)[3])(pppuVar7,lVar1);
    *(undefined8 *)(lVar6 + 0x540) = 0;
    if (local_c0 != (undefined ***)0x0) goto LAB_00c36bf8;
  }
  local_f0 = &local_118;
  local_f8 = 0;
  uStack_f4 = 0;
  local_118 = &PTR_LAB_013df458;
  local_108 = &LAB_00c37328;
  uStack_100 = 0;
                    /* try { // try from 00c36c54 to 00c36c5f has its CatchHandler @ 00c36f44 */
  puStack_110 = param_1;
  FUN_0090af84(DAT_014693a0 + 0x358,param_1,&local_118);
  if (local_f0 != (undefined ***)0x0) {
                    /* try { // try from 00c36c70 to 00c36c77 has its CatchHandler @ 00c36f00 */
    (*(code *)(*local_f0)[3])(local_f0,&local_118);
    local_f0 = (undefined ***)0x0;
  }
  lVar6 = DAT_014693a0;
  pppuVar7 = *(undefined ****)(DAT_014693a0 + 0x510);
  local_128 = 0;
  uStack_124 = 0;
  local_148 = &PTR_LAB_013df458;
  puStack_140 = param_1;
  local_138 = &LAB_00c3795c;
  uStack_130 = 0;
  local_120 = &local_148;
  if (pppuVar7 == &local_148) {
LAB_00c36cf4:
    if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c36d00 to 00c36d07 has its CatchHandler @ 00c36eec */
      (*(code *)(*pppuVar7)[3])(pppuVar7,&local_148);
      local_120 = (undefined ***)0x0;
    }
  }
  else {
    lVar1 = DAT_014693a0 + 0x4e8;
    if (pppuVar7 == (undefined ***)0x0) {
LAB_00c36cd8:
      uVar8 = (*(code *)(*local_120)[1])(local_120,lVar1);
      *(undefined8 *)(lVar6 + 0x510) = uVar8;
      pppuVar7 = local_120;
      goto LAB_00c36cf4;
    }
                    /* try { // try from 00c36cbc to 00c36ce7 has its CatchHandler @ 00c36f14 */
    (*(code *)(*pppuVar7)[3])(pppuVar7,lVar1);
    *(undefined8 *)(lVar6 + 0x510) = 0;
    if (local_120 != (undefined ***)0x0) goto LAB_00c36cd8;
  }
  local_158 = 0;
  uStack_154 = 0;
  local_178 = &PTR_LAB_013df498;
  local_150 = &local_178;
  local_168 = &LAB_00c37a0c;
  uStack_160 = 0;
                    /* try { // try from 00c36d40 to 00c36d8f has its CatchHandler @ 00c36f5c */
  puStack_170 = param_1;
  local_58 = param_1;
  lVar6 = FUN_00c39ec8(DAT_014693a0 + 0x4d8,&local_58);
  pppuVar7 = *(undefined ****)(lVar6 + 0x28);
  if (pppuVar7 != local_150) {
    if (pppuVar7 != (undefined ***)0x0) {
      (*(code *)(*pppuVar7)[3])(pppuVar7,lVar6);
      *(undefined8 *)(lVar6 + 0x28) = 0;
    }
    if (local_150 == (undefined ***)0x0) goto LAB_00c36db0;
    uVar8 = (*(code *)(*local_150)[1])(local_150,lVar6);
    *(undefined8 *)(lVar6 + 0x28) = uVar8;
    pppuVar7 = local_150;
  }
  if (pppuVar7 != (undefined ***)0x0) {
                    /* try { // try from 00c36da4 to 00c36dab has its CatchHandler @ 00c36ee8 */
    (*(code *)(*pppuVar7)[3])(pppuVar7,&local_178);
    local_150 = (undefined ***)0x0;
  }
LAB_00c36db0:
  local_180 = &local_1a8;
  local_188 = 0;
  uStack_184 = 0;
  local_1a8 = &PTR_LAB_013df4d8;
  local_198 = &LAB_00c37acc;
  uStack_190 = 0;
                    /* try { // try from 00c36de0 to 00c36deb has its CatchHandler @ 00c36f34 */
  puStack_1a0 = param_1;
  FUN_009096a8(DAT_014693a0 + 0x358,param_1,&local_1a8);
  if (local_180 != (undefined ***)0x0) {
                    /* try { // try from 00c36dfc to 00c36e03 has its CatchHandler @ 00c36efc */
    (*(code *)(*local_180)[3])(local_180,&local_1a8);
    local_180 = (undefined ***)0x0;
  }
  uVar3 = *(uint *)(DAT_014693a0 + 0x990);
  plVar2 = (long *)(DAT_014693a0 + 0x988);
  uVar9 = 0;
  local_1b8 = 0;
  uStack_1b4 = 0;
  local_1d8 = &PTR_LAB_013df4d8;
  puStack_1d0 = param_1;
  local_1c8 = &LAB_00c37b00;
  uStack_1c0 = 0;
  local_1b0 = &local_1d8;
  local_58 = param_1;
  if (0 < (int)uVar3) {
    uVar10 = uVar3;
    do {
      uVar4 = uVar10 >> 1;
      if (*(undefined8 **)(*plVar2 + (long)(int)(uVar4 + uVar9) * 0x38) < param_1) {
        uVar9 = uVar4 + uVar9 + 1;
        uVar4 = uVar10 + ~uVar4;
      }
      uVar10 = uVar4;
    } while (0 < (int)uVar4);
  }
                    /* try { // try from 00c36e9c to 00c36ea7 has its CatchHandler @ 00c36f08 */
  if (((uVar9 != uVar3) && (*(undefined8 **)(*plVar2 + (long)(int)uVar9 * 0x38) == param_1)) ||
     (FUN_007ee408(plVar2,&local_58,&local_1d8), local_1b0 != (undefined ***)0x0)) {
                    /* try { // try from 00c36ec0 to 00c36ec7 has its CatchHandler @ 00c36f04 */
    (*(code *)(*local_1b0)[3])(local_1b0,&local_1d8);
  }
  return;
}


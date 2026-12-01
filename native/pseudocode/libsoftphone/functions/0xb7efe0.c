// rea decompile_all
// name: FUN_00b7efe0
// address: 0xb7efe0
// body: available
// range: 0xb7efe0-0xb7f3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7efe0(undefined8 param_1,long param_2)

{
  undefined4 **ppuVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined7 uStack_198;
  undefined1 local_191;
  undefined7 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined7 uStack_168;
  undefined1 local_161;
  undefined7 uStack_160;
  undefined8 local_158;
  undefined4 *local_150 [2];
  undefined8 local_140;
  undefined4 local_138;
  undefined8 local_130;
  long *local_128;
  undefined **local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 uStack_100;
  undefined ***local_f8;
  undefined **local_f0;
  undefined4 *puStack_e8;
  ulong local_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  undefined ***local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  undefined ***local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 uStack_69;
  undefined7 uStack_68;
  undefined8 uStack_61;
  undefined ***local_58;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined1 uStack_44;
  undefined1 local_43;
  
  local_58 = (undefined ***)0x0;
  uStack_80 = 0;
  local_88 = (undefined ***)0x0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_61 = 0;
  uStack_69 = 0;
  uStack_68 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 00b7f024 to 00b7f02b has its CatchHandler @ 00b7f48c */
  FUN_00bb88d4();
  puVar3 = (undefined8 *)FUN_009ccf00();
  puVar7 = (undefined4 *)*puVar3;
  ppuVar8 = (undefined4 **)(param_2 + 7U & 0xfffffffffffffff8);
  local_150[0] = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_150[0] = puVar7;
  }
  ppuVar1 = ppuVar8 + 1;
  if (*(char *)(param_2 + 0x17) != '\0') {
    ppuVar1 = (undefined4 **)&local_50;
    ppuVar8 = local_150;
  }
  local_50._0_4_ = puVar7[-1];
  uStack_d8 = 0;
  local_d1 = 0;
  uStack_d0 = 0;
  local_f0 = &PTR_FUN_013db590;
  puStack_e8 = *ppuVar8;
  local_e0 = (ulong)*(uint *)ppuVar1;
  local_c8 = &local_f0;
  if (local_88 == &local_f0) {
    if (local_88 != (undefined ***)0x0) {
                    /* try { // try from 00b7f0dc to 00b7f0e3 has its CatchHandler @ 00b7f3f8 */
      (*(code *)(*local_88)[3])(local_88,&local_f0);
      goto LAB_00b7f100;
    }
  }
  else {
    if (local_88 != (undefined ***)0x0) {
                    /* try { // try from 00b7f0b8 to 00b7f0bf has its CatchHandler @ 00b7f438 */
      (*(code *)(*local_88)[3])(local_88,&uStack_b0);
      local_88 = (undefined ***)0x0;
      if (local_c8 == (undefined ***)0x0) goto LAB_00b7f104;
    }
                    /* try { // try from 00b7f0f4 to 00b7f0fb has its CatchHandler @ 00b7f438 */
    local_88 = (undefined ***)(*(code *)(*local_c8)[2])(local_c8,&uStack_b0);
LAB_00b7f100:
    local_c8 = (undefined ***)0x0;
  }
LAB_00b7f104:
                    /* try { // try from 00b7f104 to 00b7f10b has its CatchHandler @ 00b7f46c */
  FUN_00746580(&local_130);
  local_110 = local_128;
  uStack_118 = local_130;
  uStack_100 = 0;
  local_130 = 0;
  local_128 = (long *)0x0;
  local_120 = &PTR_LAB_013db5d0;
  uStack_108 = 0;
  local_101 = 0;
  local_f8 = &local_120;
  if (local_58 == &local_120) {
    if (local_58 == (undefined ***)0x0) goto LAB_00b7f19c;
                    /* try { // try from 00b7f174 to 00b7f17b has its CatchHandler @ 00b7f3f4 */
    (*(code *)(*local_58)[3])(local_58,&local_120);
  }
  else {
    if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00b7f150 to 00b7f157 has its CatchHandler @ 00b7f420 */
      (*(code *)(*local_58)[3])(local_58,&uStack_80);
      local_58 = (undefined ***)0x0;
      if (local_f8 == (undefined ***)0x0) goto LAB_00b7f19c;
    }
                    /* try { // try from 00b7f18c to 00b7f193 has its CatchHandler @ 00b7f420 */
    local_58 = (undefined ***)(*(code *)(*local_f8)[2])(local_f8,&uStack_80);
  }
  local_f8 = (undefined ***)0x0;
LAB_00b7f19c:
  plVar4 = local_128;
  if ((local_128 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_128 + 1), iVar2 == 1)) {
                    /* try { // try from 00b7f1c0 to 00b7f1c7 has its CatchHandler @ 00b7f3fc */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  uStack_48 = 0x11;
  uStack_46 = 0;
  local_50._0_4_ = 0x29c85e;
  local_50._4_1_ = 0;
  local_50._5_1_ = 0;
  local_50._6_2_ = 0;
                    /* try { // try from 00b7f200 to 00b7f20f has its CatchHandler @ 00b7f468 */
  FUN_0121c414(local_150,&local_50);
  uStack_44 = 0;
  local_50._4_1_ = 0;
  local_50._5_1_ = 0;
  local_50._0_4_ = 1;
  local_50._6_2_ = 1;
  uStack_48 = 0;
  uStack_46 = 1;
  local_43 = 0;
  local_140 = 0x1000000000001;
  local_138 = 0x10000;
                    /* try { // try from 00b7f240 to 00b7f247 has its CatchHandler @ 00b7f460 */
  plVar4 = operator_new(8);
  *plVar4 = (long)&PTR_LAB_013db610;
                    /* try { // try from 00b7f258 to 00b7f26b has its CatchHandler @ 00b7f474 */
  uVar5 = FUN_00b84380(&local_c0,local_150);
  puVar3 = (undefined8 *)FUN_00b84674(uVar5,&local_140);
  plVar6 = (long *)*puVar3;
  *puVar3 = plVar4;
  if ((plVar6 != plVar4) && (plVar6 != (long *)0x0)) {
    (**(code **)(*plVar6 + 8))();
  }
  FUN_0121c4d4(local_150);
  uStack_48 = 0x11;
  uStack_46 = 0;
  local_50._0_4_ = 0x26d2a2;
  local_50._4_1_ = 0;
  local_50._5_1_ = 0;
  local_50._6_2_ = 0;
                    /* try { // try from 00b7f2ac to 00b7f2bb has its CatchHandler @ 00b7f45c */
  FUN_0121c414(local_150,&local_50);
  uStack_44 = 0;
  local_50._4_1_ = 0;
  local_50._5_1_ = 0;
  local_50._0_4_ = 1;
  local_50._6_2_ = 1;
  uStack_48 = 0;
  uStack_46 = 1;
  local_43 = 0;
  local_140 = 0x1000000000001;
  local_138 = 0x10000;
                    /* try { // try from 00b7f2ec to 00b7f2f3 has its CatchHandler @ 00b7f458 */
  plVar4 = operator_new(8);
  *plVar4 = (long)&PTR_LAB_013db638;
                    /* try { // try from 00b7f304 to 00b7f317 has its CatchHandler @ 00b7f470 */
  uVar5 = FUN_00b84380(&local_c0,local_150);
  puVar3 = (undefined8 *)FUN_00b84674(uVar5,&local_140);
  plVar6 = (long *)*puVar3;
  *puVar3 = plVar4;
  if ((plVar6 != plVar4) && (plVar6 != (long *)0x0)) {
    (**(code **)(*plVar6 + 8))();
  }
  FUN_0121c4d4(local_150);
  local_1b8 = uStack_b8;
  local_1c0 = local_c0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_188 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  local_191 = 0;
  uStack_190 = 0;
  if (local_88 != (undefined ***)0x0) {
                    /* try { // try from 00b7f380 to 00b7f387 has its CatchHandler @ 00b7f410 */
    local_188 = (*(code *)(*local_88)[2])(local_88,&local_1b0);
    local_88 = (undefined ***)0x0;
  }
  uStack_160 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  local_161 = 0;
  uStack_170 = 0;
  local_158 = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00b7f3b4 to 00b7f3b7 has its CatchHandler @ 00b7f400 */
    local_158 = (*(code *)(*local_58)[2])(local_58,&local_180);
    local_58 = (undefined ***)0x0;
  }
                    /* try { // try from 00b7f3c0 to 00b7f3cb has its CatchHandler @ 00b7f448 */
  FUN_00b83290(param_1,&local_1c0);
  FUN_00b834a4(&local_1c0);
  FUN_00b834a4(&local_c0);
  return;
}


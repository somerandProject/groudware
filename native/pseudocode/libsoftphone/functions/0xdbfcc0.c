// rea decompile_all
// name: FUN_00dbfcc0
// address: 0xdbfcc0
// body: available
// range: 0xdbfcc0-0xdc0167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbfcc0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,long param_4,
                 undefined2 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined7 uStack_178;
  undefined1 local_171;
  undefined7 uStack_170;
  long *local_168;
  undefined1 auStack_158 [16];
  undefined8 local_148;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined2 local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined2 uStack_f2;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  undefined2 uStack_ba;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  long *local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  
  puVar4 = operator_new(0x160);
                    /* try { // try from 00dbfd08 to 00dbfd0f has its CatchHandler @ 00dc01f4 */
  thunk_FUN_0130ad24(auStack_a8);
                    /* try { // try from 00dbfd10 to 00dbfd1b has its CatchHandler @ 00dc01e4 */
  FUN_00dc0228(puVar4,auStack_a8);
  local_98 = puVar4;
  FUN_013a0a00(1,puVar4);
  if ((local_a0 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_a0 + 1), iVar2 == 1)) {
                    /* try { // try from 00dbfd50 to 00dbfd57 has its CatchHandler @ 00dc0168 */
    (**(code **)(*local_a0 + 0x10))(local_a0);
    iVar2 = FUN_013a0a00(0xffffffff,(long)local_a0 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*local_a0 + 8))(local_a0);
    }
  }
  local_148 = 0;
  local_78 = 3;
  local_80 = &DAT_002ad1ae;
                    /* try { // try from 00dbfda0 to 00dbfdab has its CatchHandler @ 00dc01dc */
  FUN_0121c414(auStack_140,&local_80);
  local_130 = local_124;
  local_128 = 0;
  local_124[0] = 0;
  local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
  local_120 = 0;
  local_f0 = (undefined1 *)((long)&uStack_e8 + 4);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f4 = 0;
  uStack_f2 = 0;
  uStack_e8 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_118 = (undefined1 *)((long)&local_110 + 4);
  uStack_bc = 0;
  uStack_ba = 0;
  local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
  uStack_fc = 0;
  uStack_fa = 0;
  uStack_f8 = 0;
  uStack_104 = 0;
  local_100 = 0;
  uStack_b0 = 0;
  local_148 = CONCAT44(local_148._4_4_,param_2);
  uStack_cc = uStack_104;
  uStack_c8 = local_100;
  uStack_c4 = uStack_fc;
  uStack_c2 = uStack_fa;
  uStack_c0 = uStack_f8;
                    /* try { // try from 00dbfe1c to 00dbfe2b has its CatchHandler @ 00dc020c */
  FUN_0121cbc8(&local_130,param_3,0,0x7fffffff);
                    /* try { // try from 00dbfe48 to 00dbfe73 has its CatchHandler @ 00dc0208 */
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x600) + 0x18))
            (&local_90,*(long *)(DAT_014693a0 + 0x130) + 0x600);
  local_78 = local_88;
  local_80 = local_90;
  local_90 = (undefined *)0x0;
  local_88 = 0;
  FUN_0121c414(auStack_158,&local_80);
  FUN_0121cd54(auStack_140,auStack_158,0,0x7fffffff);
  FUN_0121c4d4(auStack_158);
  local_120 = param_5;
                    /* try { // try from 00dbfe9c to 00dbffe7 has its CatchHandler @ 00dc020c */
  FUN_0121cbc8(&local_118,param_4,0,0x7fffffff);
  uVar8 = *(undefined8 *)(param_4 + 0x1e);
  local_100 = (undefined4)*(undefined8 *)(param_4 + 0x18);
  uStack_fc = (undefined2)((ulong)*(undefined8 *)(param_4 + 0x18) >> 0x20);
  uStack_108 = (undefined4)*(undefined8 *)(param_4 + 0x10);
  uStack_104 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x10) >> 0x20);
  uStack_fa = (undefined2)uVar8;
  uStack_f8 = (undefined4)((ulong)uVar8 >> 0x10);
  uStack_f4 = (undefined2)((ulong)uVar8 >> 0x30);
  FUN_0121cbc8(&local_f0,param_4 + 0x28,0,0x7fffffff);
  FUN_0121cbc8(&local_e0,param_4 + 0x38,0,0x7fffffff);
  uVar8 = *(undefined8 *)(param_4 + 0x56);
  uStack_c8 = (undefined4)*(undefined8 *)(param_4 + 0x50);
  uStack_c4 = (undefined2)((ulong)*(undefined8 *)(param_4 + 0x50) >> 0x20);
  local_d0 = (undefined4)*(undefined8 *)(param_4 + 0x48);
  uStack_cc = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x48) >> 0x20);
  uStack_c2 = (undefined2)uVar8;
  uStack_c0 = (undefined4)((ulong)uVar8 >> 0x10);
  uStack_bc = (undefined2)((ulong)uVar8 >> 0x30);
  FUN_0121cbc8(&local_b8,param_4 + 0x60,0,0x7fffffff);
  switch(param_2) {
  case 1:
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x14e0) + 0x18))
              (&local_80,*(long *)(DAT_014693a0 + 0x130) + 0x14e0);
    uVar3 = FUN_009cbc30(&local_80);
    break;
  case 2:
  case 4:
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1580) + 0x18))
              (&local_80,*(long *)(DAT_014693a0 + 0x130) + 0x1580);
    uVar3 = FUN_009cbc30(&local_80);
    break;
  case 3:
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1530) + 0x18))
              (&local_80,*(long *)(DAT_014693a0 + 0x130) + 0x1530);
    uVar3 = FUN_009cbc30(&local_80);
    break;
  default:
    goto switchD_00dbff30_default;
  }
  local_148 = CONCAT44(uVar3,(undefined4)local_148);
switchD_00dbff30_default:
  puVar4 = local_98;
  local_168 = (long *)0x0;
  plVar5 = *(long **)(DAT_014693a0 + 0x818);
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  local_171 = 0;
  uStack_170 = 0;
  if (plVar5 != (long *)0x0) {
    local_168 = (long *)(**(code **)(*plVar5 + 8))(plVar5,&local_190);
  }
  plVar5 = *(long **)(puVar4 + 0xe0);
  if (plVar5 != local_168) {
    if (plVar5 != (long *)0x0) {
                    /* try { // try from 00dc0008 to 00dc002f has its CatchHandler @ 00dc01cc */
      (**(code **)(*plVar5 + 0x18))(plVar5,puVar4 + 0xb8);
      *(undefined8 *)(puVar4 + 0xe0) = 0;
    }
    if (local_168 == (long *)0x0) goto LAB_00dc0054;
    uVar8 = (**(code **)(*local_168 + 8))(local_168,puVar4 + 0xb8);
    *(undefined8 *)(puVar4 + 0xe0) = uVar8;
  }
  if (local_168 != (long *)0x0) {
                    /* try { // try from 00dc0048 to 00dc004f has its CatchHandler @ 00dc016c */
    (**(code **)(*local_168 + 0x18))(local_168,&local_190);
    local_168 = (long *)0x0;
  }
LAB_00dc0054:
                    /* try { // try from 00dc0054 to 00dc0063 has its CatchHandler @ 00dc020c */
  uVar6 = FUN_00dbd9d4(puVar4,&local_148,param_7);
  if ((uVar6 & 1) == 0) {
    *param_1 = 0;
  }
  else {
                    /* try { // try from 00dc0068 to 00dc006f has its CatchHandler @ 00dc01c8 */
    pvVar7 = operator_new(0x30);
    local_80 = puVar4;
    FUN_013a0a00(1,puVar4);
                    /* try { // try from 00dc0084 to 00dc0093 has its CatchHandler @ 00dc018c */
    FUN_00dbf78c(pvVar7,param_6,&local_80);
    puVar4 = local_80;
    if ((local_80 != (undefined *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_80), iVar2 == 1)) {
      FUN_00dbd688(puVar4);
      operator_delete(puVar4);
    }
    puVar4 = local_98;
    puVar1 = local_98 + 0x10;
                    /* try { // try from 00dc00c8 to 00dc00cf has its CatchHandler @ 00dc0174 */
    FUN_0132b7a4(puVar1);
    *(void **)(puVar4 + 8) = pvVar7;
                    /* try { // try from 00dc00d4 to 00dc00db has its CatchHandler @ 00dc0170 */
    FUN_0132b91c(puVar1);
    *param_1 = pvVar7;
  }
  FUN_0121c4d4(&local_b8);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&local_118);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(auStack_140);
  iVar2 = FUN_013a0a00(0xffffffff,puVar4);
  if (iVar2 == 1) {
    FUN_00dbd688(puVar4);
    operator_delete(puVar4);
  }
  return;
}


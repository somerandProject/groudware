// rea decompile_all
// name: FUN_00cad004
// address: 0xcad004
// body: available
// range: 0xcad004-0xcad383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cad358) */

void FUN_00cad004(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined **local_f8;
  undefined8 *puStack_f0;
  undefined8 *local_e8;
  undefined7 uStack_e0;
  undefined1 local_d9;
  undefined7 uStack_d8;
  undefined ***local_d0;
  long *local_c8;
  char *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  long *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_90;
  long lStack_88;
  char *local_80;
  undefined8 uStack_78;
  long *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  long *local_60;
  undefined8 uStack_58;
  
  plVar2 = operator_new(0xa8);
  plVar2[5] = 0;
  *plVar2 = (long)plVar2 + 0xc;
  plVar2[1] = 0;
  plVar5 = plVar2 + 2;
  *plVar5 = (long)plVar2 + 0x1c;
  plVar2[0x14] = 0;
  plVar2[3] = 0;
  plVar2[4] = (long)plVar2 + 0x2c;
  plVar2[9] = 0;
  plVar2[8] = 0;
  plVar2[0xb] = 0;
  plVar2[10] = 0;
  plVar2[10] = (long)plVar2 + 0x5c;
  plVar2[0xc] = (long)plVar2 + 0x6c;
  plVar2[0xd] = 0;
  plVar2[7] = 0;
  plVar2[6] = 0;
  plVar2[0xe] = (long)plVar2 + 0x7c;
  plVar2[0xf] = 0;
  plVar2[0x11] = 0;
  plVar2[0x10] = 0;
  plVar2[0x13] = 0;
  plVar2[0x12] = 0;
  local_60 = (long *)0x278edb;
  uStack_58._0_4_ = 6;
                    /* try { // try from 00cad09c to 00cad0a3 has its CatchHandler @ 00cad3b8 */
  FUN_0121cc9c(plVar2,&local_60);
  local_60 = (long *)0x0;
  uStack_58 = (undefined8 *)((ulong)uStack_58._4_4_ << 0x20);
  uStack_b8 = 0x1d;
  local_c0 = "/com.broadsoft.xsi-actions%{}";
  uStack_78 = CONCAT44(uStack_b4,0x1d);
  local_70 = (long *)0x0;
  uStack_68 = 0;
  local_80 = "/com.broadsoft.xsi-actions%{}";
                    /* try { // try from 00cad0d0 to 00cad123 has its CatchHandler @ 00cad3c0 */
  FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
  lStack_88 = (long)uStack_58;
  local_90 = local_60;
  FUN_0117db64(plVar5,&local_90);
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  local_b0 = local_70;
  FUN_0117d7a0(plVar5,&local_a0,&local_b0);
  FUN_0117dc58(plVar5,&local_c0);
                    /* try { // try from 00cad128 to 00cad137 has its CatchHandler @ 00cad3bc */
  puVar3 = (undefined8 *)FUN_00cb779c(*param_2);
  puVar4 = operator_new(0x60);
  *puVar4 = &PTR_LAB_013e3628;
  puVar4[1] = 0x100000001;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  *(undefined8 *)((long)puVar4 + 0x57) = 0;
  *(undefined8 *)((long)puVar4 + 0x4f) = 0;
  puVar4[9] = *puVar3;
  lVar6 = puVar3[1];
  puVar4[10] = lVar6;
  if (lVar6 == 0) {
    local_60 = puVar4 + 2;
    plVar5 = *(long **)(param_4 + 0x28);
    uStack_58 = puVar4;
    if (plVar5 == (long *)0x0) goto LAB_00cad1fc;
  }
  else {
    FUN_013a0a00(1,lVar6 + 8);
    local_60 = puVar4 + 2;
    plVar5 = *(long **)(param_4 + 0x28);
    plVar7 = (long *)puVar4[8];
    uStack_58 = puVar4;
    if (plVar7 == plVar5) goto LAB_00cad1fc;
    if (plVar7 != (long *)0x0) {
                    /* try { // try from 00cad1ac to 00cad1f3 has its CatchHandler @ 00cad390 */
      (**(code **)(*plVar7 + 0x18))(plVar7,puVar4 + 3);
      plVar5 = *(long **)(param_4 + 0x28);
      puVar4[8] = 0;
    }
  }
  if (plVar5 != (long *)0x0) {
    uVar8 = (**(code **)(*plVar5 + 0x10))(plVar5,puVar4 + 3);
    puVar4[8] = uVar8;
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
LAB_00cad1fc:
  uVar8 = *param_2;
  local_c8 = plVar2;
  FUN_013a0a00(1,(long)puVar4 + 0xc);
  uStack_d8 = 0;
  uStack_e0 = 0;
  local_d9 = 0;
  local_f8 = &PTR_LAB_013e3650;
  local_d0 = &local_f8;
                    /* try { // try from 00cad234 to 00cad247 has its CatchHandler @ 00cad398 */
  puStack_f0 = puVar4 + 2;
  local_e8 = puVar4;
  FUN_00cb7b7c(&local_70,uVar8,&local_c8,&local_f8);
  plVar2 = local_70;
  local_70 = (long *)0x0;
  plVar5 = (long *)*local_60;
  *local_60 = (long)plVar2;
  if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1)) {
                    /* try { // try from 00cad27c to 00cad283 has its CatchHandler @ 00cad388 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  plVar2 = local_70;
  if ((local_70 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_70 + 1), iVar1 == 1)) {
                    /* try { // try from 00cad2cc to 00cad2d3 has its CatchHandler @ 00cad384 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if (local_d0 != (undefined ***)0x0) {
                    /* try { // try from 00cad308 to 00cad30f has its CatchHandler @ 00cad38c */
    (*(code *)(*local_d0)[3])(local_d0,&local_f8);
    local_d0 = (undefined ***)0x0;
  }
  plVar2 = local_c8;
  if (local_c8 != (long *)0x0) {
    FUN_00cae444(local_c8);
    operator_delete(plVar2);
  }
  local_c8 = (long *)0xffffffffffffffff;
  if (*local_60 == 0) {
                    /* try { // try from 00cad340 to 00cad347 has its CatchHandler @ 00cad390 */
    FUN_00cad3d4(local_60,0);
  }
  *param_1 = uStack_58;
  return;
}


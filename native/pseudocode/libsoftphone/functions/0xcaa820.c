// rea decompile_all
// name: FUN_00caa820
// address: 0xcaa820
// body: available
// range: 0xcaa820-0xcaabdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00caa820(undefined8 *param_1,long *param_2,long param_3)

{
  void *pvVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long *plVar8;
  long lVar9;
  void *local_108;
  undefined **local_100;
  undefined8 *puStack_f8;
  undefined8 *local_f0;
  undefined7 uStack_e8;
  undefined1 local_e1;
  undefined7 uStack_e0;
  undefined ***local_d8;
  long *local_d0;
  long *local_c8;
  char *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  long *local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  long *local_90;
  long lStack_88;
  char *local_80;
  undefined8 uStack_78;
  long *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  long *local_60;
  undefined8 uStack_58;
  
  local_c8 = operator_new(0xa8);
  local_c8[5] = 0;
  *local_c8 = (long)local_c8 + 0xc;
  local_c8[1] = 0;
  plVar5 = local_c8 + 2;
  *plVar5 = (long)local_c8 + 0x1c;
  local_c8[0x14] = 0;
  local_c8[3] = 0;
  local_c8[4] = (long)local_c8 + 0x2c;
  local_c8[9] = 0;
  local_c8[8] = 0;
  local_c8[0xb] = 0;
  local_c8[10] = 0;
  local_c8[10] = (long)local_c8 + 0x5c;
  local_c8[0xc] = (long)local_c8 + 0x6c;
  local_c8[0xd] = 0;
  local_c8[7] = 0;
  local_c8[6] = 0;
  local_c8[0xe] = (long)local_c8 + 0x7c;
  local_c8[0xf] = 0;
  local_c8[0x11] = 0;
  local_c8[0x10] = 0;
  local_c8[0x13] = 0;
  local_c8[0x12] = 0;
  local_60 = (long *)&DAT_0029bc14;
  uStack_58._0_4_ = 3;
                    /* try { // try from 00caa8b4 to 00caa8bb has its CatchHandler @ 00caac20 */
  FUN_0121cc9c(local_c8,&local_60);
  lVar9 = *param_2;
  local_60 = (long *)0x0;
  uStack_b8 = 0x44;
  local_c0 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services/BroadWorksAnywhere";
  uStack_78 = CONCAT44(uStack_b4,0x44);
  uStack_58 = (undefined8 *)((ulong)uStack_58._4_4_ << 0x20);
  local_70 = (long *)0x0;
  uStack_68 = 0;
  local_80 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services/BroadWorksAnywhere";
                    /* try { // try from 00caa8f0 to 00caa95b has its CatchHandler @ 00caac28 */
  FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
  lStack_88 = (long)uStack_58;
  local_90 = local_60;
  FUN_0117db64(plVar5,&local_90);
  puVar7 = *(undefined4 **)(lVar9 + 0x28);
  local_98 = *(undefined4 *)(lVar9 + 0x30);
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  local_a0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_a0 = puVar7;
  }
  local_b0 = local_70;
  FUN_0117d7a0(plVar5,&local_a0,&local_b0);
  FUN_0117dc58(plVar5,&local_c0);
                    /* try { // try from 00caa960 to 00caa96f has its CatchHandler @ 00caac24 */
  puVar3 = (undefined8 *)FUN_00cb779c(*param_2);
  puVar4 = operator_new(0x60);
  *puVar4 = &PTR_LAB_013e3488;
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
  lVar9 = puVar3[1];
  puVar4[10] = lVar9;
  if (lVar9 == 0) {
    local_60 = puVar4 + 2;
    plVar5 = *(long **)(param_3 + 0x28);
    uStack_58 = puVar4;
    if (plVar5 == (long *)0x0) goto LAB_00caaa34;
  }
  else {
    FUN_013a0a00(1,lVar9 + 8);
    local_60 = puVar4 + 2;
    plVar5 = *(long **)(param_3 + 0x28);
    plVar8 = (long *)puVar4[8];
    uStack_58 = puVar4;
    if (plVar8 == plVar5) goto LAB_00caaa34;
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 00caa9e4 to 00caaa2b has its CatchHandler @ 00caabf8 */
      (**(code **)(*plVar8 + 0x18))(plVar8,puVar4 + 3);
      plVar5 = *(long **)(param_3 + 0x28);
      puVar4[8] = 0;
    }
  }
  if (plVar5 != (long *)0x0) {
    uVar6 = (**(code **)(*plVar5 + 0x10))(plVar5,puVar4 + 3);
    puVar4[8] = uVar6;
    *(undefined8 *)(param_3 + 0x28) = 0;
  }
LAB_00caaa34:
  lVar9 = *param_2;
  local_d0 = local_c8;
  local_c8 = (void *)0x0;
  FUN_013a0a00(1,(long)puVar4 + 0xc);
  uStack_e0 = 0;
  uStack_e8 = 0;
  local_e1 = 0;
  local_100 = &PTR_LAB_013e34b0;
  local_d8 = &local_100;
                    /* try { // try from 00caaa68 to 00caaa7b has its CatchHandler @ 00caac00 */
  puStack_f8 = puVar4 + 2;
  local_f0 = puVar4;
  FUN_00cb7b7c(&local_70,lVar9,&local_d0,&local_100);
  plVar5 = local_70;
  local_70 = (long *)0x0;
  plVar8 = (long *)*local_60;
  *local_60 = (long)plVar5;
  if ((plVar8 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar2 == 1)) {
                    /* try { // try from 00caaab0 to 00caaab7 has its CatchHandler @ 00caabe0 */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  plVar5 = local_70;
  if ((local_70 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_70 + 1), iVar2 == 1)) {
                    /* try { // try from 00caab00 to 00caab07 has its CatchHandler @ 00caabdc */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  if (local_d8 != (undefined ***)0x0) {
                    /* try { // try from 00caab3c to 00caab43 has its CatchHandler @ 00caabf4 */
    (*(code *)(*local_d8)[3])(local_d8,&local_100);
    local_d8 = (undefined ***)0x0;
  }
  plVar5 = local_d0;
  if (local_d0 != (long *)0x0) {
    FUN_00cae444(local_d0);
    operator_delete(plVar5);
  }
  local_d0 = (long *)0xffffffffffffffff;
  if (*local_60 == 0) {
    local_108 = (void *)0x0;
                    /* try { // try from 00caab78 to 00caab7f has its CatchHandler @ 00caabe4 */
    FUN_00caacb4(local_60,&local_108);
    pvVar1 = local_108;
    if (local_108 != (void *)0x0) {
      FUN_00a277ec((long)local_108 + 8);
      operator_delete(pvVar1);
    }
    local_108 = (void *)0xffffffffffffffff;
  }
  plVar5 = local_c8;
  *param_1 = uStack_58;
  if (local_c8 != (void *)0x0) {
    FUN_00cae444(local_c8);
    operator_delete(plVar5);
  }
  return;
}


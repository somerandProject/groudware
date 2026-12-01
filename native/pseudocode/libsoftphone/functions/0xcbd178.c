// rea decompile_all
// name: FUN_00cbd178
// address: 0xcbd178
// body: available
// range: 0xcbd178-0xcbd42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cbd178(long *param_1)

{
  int iVar1;
  long *plVar2;
  undefined4 *puVar3;
  long *plVar4;
  long lVar5;
  undefined **local_e0;
  long *plStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined3 uStack_bc;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  long *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((*(uint *)(param_1 + 1) | 2) == 2) {
    plVar2 = operator_new(0xa8);
    *plVar2 = (long)plVar2 + 0xc;
    plVar2[1] = 0;
    plVar4 = plVar2 + 2;
    *plVar4 = (long)plVar2 + 0x1c;
    plVar2[5] = 0;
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
    local_40 = (long *)&DAT_0029bc14;
    plVar2[0x14] = 0;
    uStack_38 = 3;
                    /* try { // try from 00cbd210 to 00cbd217 has its CatchHandler @ 00cbd458 */
    local_a8 = plVar2;
    FUN_0121cc9c(plVar2,&local_40);
    lVar5 = *param_1;
    local_40 = (long *)0x0;
    uStack_98 = 0x31;
    local_a0 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services";
    uStack_58 = CONCAT44(uStack_94,0x31);
    uStack_38 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_60 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services";
                    /* try { // try from 00cbd248 to 00cbd2b3 has its CatchHandler @ 00cbd45c */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    local_70 = local_40;
    FUN_0117db64(plVar4,&local_70);
    puVar3 = *(undefined4 **)(lVar5 + 0x28);
    local_78 = *(undefined4 *)(lVar5 + 0x30);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_80 = &DAT_002bc31a;
    if (puVar3 != (undefined4 *)0x0) {
      local_80 = puVar3;
    }
    local_90 = local_50;
    FUN_0117d7a0(plVar4,&local_80,&local_90);
    FUN_0117dc58(plVar4,&local_a0);
    local_a8 = (void *)0x0;
    local_e0 = &PTR_LAB_013e3d38;
    local_c0 = 0;
    uStack_bc = 0;
    local_d0 = &LAB_00cbd470;
    uStack_c8 = 0;
                    /* try { // try from 00cbd2e4 to 00cbd2f3 has its CatchHandler @ 00cbd440 */
    plStack_d8 = param_1;
    local_b8 = (long *)&local_e0;
    local_b0 = plVar2;
    FUN_00cb7b7c(&local_40,*param_1,&local_b0,&local_e0);
    plVar2 = local_40;
    local_40 = (long *)0x0;
    plVar4 = (long *)param_1[7];
    param_1[7] = (long)plVar2;
    if (plVar4 != (long *)0x0) {
      iVar1 = FUN_013a0a00(0xffffffff,plVar4 + 1);
      if (iVar1 == 1) {
                    /* try { // try from 00cbd324 to 00cbd32b has its CatchHandler @ 00cbd434 */
        (**(code **)(*plVar4 + 0x10))(plVar4);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      plVar2 = local_40;
      if ((local_40 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_40 + 1), iVar1 == 1))
      {
                    /* try { // try from 00cbd374 to 00cbd37b has its CatchHandler @ 00cbd430 */
        (**(code **)(*plVar2 + 0x10))(plVar2);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
    }
    if (local_b8 != (long *)0x0) {
                    /* try { // try from 00cbd3b0 to 00cbd3b7 has its CatchHandler @ 00cbd43c */
      (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
      local_b8 = (long *)0x0;
    }
    plVar2 = local_b0;
    if (local_b0 != (long *)0x0) {
      FUN_00cae444(local_b0);
      operator_delete(plVar2);
    }
    iVar1 = 3;
    if (param_1[7] != 0) {
      iVar1 = 1;
    }
    local_b0 = (long *)0xffffffffffffffff;
    if ((int)param_1[1] != iVar1) {
      *(int *)(param_1 + 1) = iVar1;
                    /* try { // try from 00cbd400 to 00cbd403 has its CatchHandler @ 00cbd438 */
      FUN_0109f05c(param_1 + 2);
    }
    plVar2 = local_a8;
    if (local_a8 != (void *)0x0) {
      FUN_00cae444(local_a8);
      operator_delete(plVar2);
    }
  }
  return;
}


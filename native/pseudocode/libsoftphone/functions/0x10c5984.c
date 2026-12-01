// rea decompile_all
// name: FUN_010c5984
// address: 0x10c5984
// body: available
// range: 0x10c5984-0x10c5d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010c5984(long param_1,long param_2,undefined4 **param_3)

{
  undefined4 **ppuVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 **ppuVar4;
  undefined4 **ppuVar5;
  long lVar6;
  uint uVar7;
  bool bVar8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 **local_90;
  undefined4 **local_88;
  undefined4 ***local_80;
  undefined4 *puStack_78;
  undefined4 *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined8 local_58;
  undefined4 **local_50;
  undefined4 **local_48;
  
  local_50 = (undefined4 **)0x0;
  local_48 = (undefined4 **)0x0;
  if ((*(int *)(param_2 + 0xc0) == 0) && (*param_3 != (undefined4 *)0x0)) {
    ppuVar5 = *(undefined4 ***)(param_2 + 8);
    local_60 = (undefined4 *)0x0;
    local_58 = 0;
    local_90 = (undefined4 **)&DAT_002bc31a;
    if (ppuVar5 != (undefined4 **)0x0) {
      local_90 = ppuVar5;
    }
    local_88 = (undefined4 **)CONCAT44(local_88._4_4_,*(undefined4 *)((long)ppuVar5 + -4));
                    /* try { // try from 010c5abc to 010c5ac7 has its CatchHandler @ 010c5d94 */
    FUN_0121c414(&local_70,&local_90);
    if ((int)local_58 == local_58._4_4_) {
                    /* try { // try from 010c5ad8 to 010c5ae7 has its CatchHandler @ 010c5d8c */
      FUN_006a80f4(&local_60,(long)(int)local_58,0,&local_70);
    }
    else {
      puVar2 = (undefined8 *)(local_60 + (long)(int)local_58 * 4);
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined1 *)((long)puVar2 + 0xc) = 0;
      *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
      FUN_0121c688(puVar2,&local_70);
      local_58 = CONCAT44(local_58._4_4_,(int)local_58 + 1);
    }
    FUN_0121c4d4(&local_70);
    local_70 = (undefined4 *)((long)&local_68 + 4);
    local_68 = 0;
                    /* try { // try from 010c5b30 to 010c5b37 has its CatchHandler @ 010c5d90 */
    ppuVar4 = operator_new(0x28);
    ppuVar5 = local_48;
    ppuVar4[3] = (undefined4 *)0x0;
    *(undefined8 *)((long)ppuVar4 + 0x1f) = 0;
    *ppuVar4 = (undefined4 *)&PTR_LAB_013f3878;
    ppuVar4[1] = (undefined4 *)0x100000001;
    local_50 = ppuVar4 + 2;
    *local_50 = (undefined4 *)0x0;
    if ((local_48 != (undefined4 **)0x0) &&
       (ppuVar1 = local_48 + 1, local_48 = ppuVar4, iVar3 = FUN_013a0a00(0xffffffff,ppuVar1),
       ppuVar4 = local_48, iVar3 == 1)) {
                    /* try { // try from 010c5b84 to 010c5b8b has its CatchHandler @ 010c5d84 */
      (**(code **)(*ppuVar5 + 4))(ppuVar5);
      iVar3 = FUN_013a0a00(0xffffffff,(long)ppuVar5 + 0xc);
      ppuVar4 = local_48;
      if (iVar3 == 1) {
        (**(code **)(*ppuVar5 + 2))(ppuVar5);
        ppuVar4 = local_48;
      }
    }
    local_48 = ppuVar4;
    local_90 = &local_60;
    puStack_78 = *param_3;
    local_88 = &local_70;
    local_80 = &local_50;
    local_a0 = *(undefined8 *)(puStack_78 + 0xe);
    local_98 = puStack_78[0x10];
                    /* try { // try from 010c5bd8 to 010c5c1b has its CatchHandler @ 010c5da4 */
    FUN_010ca0d0(&local_90,&local_a0);
    iVar3 = *(int *)(local_50 + 1);
    if ((iVar3 == 0) && ((int)local_58 == 1)) {
      local_b0 = *(undefined8 *)(*param_3 + 0x16);
      local_a8 = (*param_3)[0x18];
      FUN_010ca0d0(&local_90,&local_b0);
      iVar3 = *(int *)(local_50 + 1);
    }
    ppuVar5 = local_48;
    if (iVar3 == 0) {
      local_50 = (undefined4 **)0x0;
      local_48 = (undefined4 **)0x0;
      if ((ppuVar5 != (undefined4 **)0x0) &&
         (iVar3 = FUN_013a0a00(0xffffffff,ppuVar5 + 1), iVar3 == 1)) {
                    /* try { // try from 010c5ce0 to 010c5ce7 has its CatchHandler @ 010c5d80 */
        (**(code **)(*ppuVar5 + 4))(ppuVar5);
        iVar3 = FUN_013a0a00(0xffffffff,(long)ppuVar5 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*ppuVar5 + 2))(ppuVar5);
        }
      }
      if (1 < (int)local_58) {
        FUN_0121c688(&local_70,local_60 + (ulong)((int)local_58 - 1) * 4);
      }
      local_c0 = &DAT_002bc31a;
      if (local_70 != (undefined4 *)0x0) {
        local_c0 = local_70;
      }
      local_b8 = (undefined4)local_68;
                    /* try { // try from 010c5d48 to 010c5d57 has its CatchHandler @ 010c5d88 */
      iVar3 = FUN_010c8c6c(param_1,param_1 + 0x80,param_2,&local_c0);
      if (iVar3 == 1) {
        uVar7 = 0;
        bVar8 = false;
      }
      else {
        param_3 = ppuVar5;
        if (iVar3 != 2) goto LAB_010c5c28;
        bVar8 = false;
        uVar7 = 1;
      }
    }
    else {
LAB_010c5c28:
      uVar7 = (uint)param_3;
      bVar8 = true;
    }
    FUN_0121c4d4(&local_70);
    if ((int)local_58 != 0) {
      iVar3 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar3);
      FUN_0121c4d4(local_60 + (long)iVar3 * 4);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar6 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar6 + -1));
        FUN_0121c4d4(local_60 + (lVar6 + -1) * 4);
      }
    }
    if (local_58._4_4_ != 0) {
      memset(local_60,0,(long)local_58._4_4_ << 4);
    }
    if (local_60 != (undefined4 *)0x0) {
      operator_delete__(local_60);
    }
    if (!bVar8) goto LAB_010c5a20;
    local_90 = local_50;
    local_88 = local_48;
    if (local_48 != (undefined4 **)0x0) {
      FUN_013a0a00(1,local_48 + 1);
    }
  }
  else {
    local_90 = (undefined4 **)0x0;
    local_88 = (undefined4 **)0x0;
  }
                    /* try { // try from 010c59bc to 010c59cb has its CatchHandler @ 010c5dbc */
  FUN_010ca554(param_1,param_2,param_1 + 0x10,param_1 + 0x70,&local_90);
  ppuVar5 = local_88;
  if ((local_88 != (undefined4 **)0x0) &&
     (iVar3 = FUN_013a0a00(0xffffffff,local_88 + 1), iVar3 == 1)) {
                    /* try { // try from 010c59f0 to 010c59f7 has its CatchHandler @ 010c5d9c */
    (**(code **)(*ppuVar5 + 4))(ppuVar5);
    iVar3 = FUN_013a0a00(0xffffffff,(long)ppuVar5 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*ppuVar5 + 2))(ppuVar5);
    }
  }
  uVar7 = 1;
LAB_010c5a20:
  ppuVar5 = local_48;
  if ((local_48 != (undefined4 **)0x0) &&
     (iVar3 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar3 == 1)) {
                    /* try { // try from 010c5a44 to 010c5a4b has its CatchHandler @ 010c5da0 */
    (**(code **)(*ppuVar5 + 4))(ppuVar5);
    iVar3 = FUN_013a0a00(0xffffffff,(long)ppuVar5 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*ppuVar5 + 2))(ppuVar5);
    }
  }
  return uVar7 & 1;
}


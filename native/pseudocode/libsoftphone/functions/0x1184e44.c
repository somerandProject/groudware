// rea decompile_all
// name: FUN_01184e44
// address: 0x1184e44
// body: available
// range: 0x1184e44-0x1185113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01184e44(void *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  long *plVar8;
  long *plVar9;
  size_t sVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  long local_a0;
  uint local_98;
  undefined **local_90;
  void *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  uVar11 = *(uint *)((long)param_1 + 0x28);
  if (*(uint *)((long)param_1 + 0x2c) != uVar11) {
    iVar2 = *(int *)((long)param_1 + 0x4f4);
    iVar3 = *(int *)((long)param_1 + 0x4f0);
    do {
      uVar4 = *(uint *)((long)param_1 + 0x20);
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = uVar11 / uVar4;
      }
      iVar5 = uVar11 - uVar6 * uVar4;
      lVar12 = *(long *)((long)param_1 + 0x18);
      plVar8 = (long *)(lVar12 + (long)iVar5 * 0x10);
      puVar14 = (uint *)(plVar8 + 1);
      if (0x4000 < (int)*puVar14) {
        lVar13 = *plVar8;
        uVar11 = *puVar14;
        do {
          uVar7 = FUN_011b4b94((long)param_1 + 0x4c8);
          local_90 = (undefined **)CONCAT35(local_90._5_3_,0x1700000000);
          local_88 = (void *)0x0;
          local_80 = (code *)0x0;
          local_90 = (undefined **)CONCAT44(local_90._4_4_,uVar7);
          local_98 = 0x4000;
                    /* try { // try from 01184f18 to 01184f2f has its CatchHandler @ 0118513c */
          local_a0 = lVar13;
          FUN_0070e558(&local_88,&local_a0);
          FUN_0118cddc((long)param_1 + 0x4e0,&local_90);
          uVar4 = local_80._4_4_;
          sVar10 = (size_t)(int)local_80._4_4_;
          local_80 = (code *)((ulong)local_80._4_4_ << 0x20);
          if (uVar4 != 0) {
            memset(local_88,0,sVar10);
          }
          uVar4 = uVar11 - 0x4000;
          if (local_88 != (void *)0x0) {
            operator_delete__(local_88);
          }
          lVar13 = lVar13 + 0x4000;
          bVar1 = 0x8000 < uVar11;
          uVar11 = uVar4;
        } while (bVar1);
        uVar11 = *puVar14;
        if (uVar11 - uVar4 != 0) {
          local_a0 = *plVar8;
          local_88 = (void *)CONCAT44(local_88._4_4_,uVar4);
          local_90 = (undefined **)(local_a0 + (int)(uVar11 - uVar4));
          local_98 = uVar11;
          FUN_0104cd10(&local_a0,&local_90);
          *puVar14 = (*puVar14 - uVar11) + uVar4;
        }
      }
      uVar7 = FUN_011b4b94((long)param_1 + 0x4c8);
      local_90 = (undefined **)CONCAT35(local_90._5_3_,0x1700000000);
      local_90 = (undefined **)CONCAT44(local_90._4_4_,uVar7);
      local_88 = (void *)*plVar8;
      lVar12 = lVar12 + (long)iVar5 * 0x10;
      local_80._0_4_ = *puVar14;
      *plVar8 = 0;
      *puVar14 = 0;
      local_80._4_4_ = *(uint *)(lVar12 + 0xc);
      *(undefined4 *)(lVar12 + 0xc) = 0;
                    /* try { // try from 01184fe4 to 01184fef has its CatchHandler @ 01185138 */
      FUN_0118cddc((long)param_1 + 0x4e0,&local_90);
      uVar11 = local_80._4_4_;
      sVar10 = (size_t)(int)local_80._4_4_;
      local_80 = (code *)((ulong)local_80._4_4_ << 0x20);
      if (uVar11 != 0) {
        memset(local_88,0,sVar10);
      }
      if (local_88 != (void *)0x0) {
        operator_delete__(local_88);
      }
      uVar11 = *(int *)((long)param_1 + 0x28) + 1;
      *(uint *)((long)param_1 + 0x28) = uVar11;
    } while (*(uint *)((long)param_1 + 0x2c) != uVar11);
    if (*(int *)((long)param_1 + 0x4f4) - *(int *)((long)param_1 + 0x4f0) != iVar2 - iVar3) {
      FUN_0109f05c((long)param_1 + 0x510);
    }
  }
  local_68 = &local_90;
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f5b88;
  local_80 = FUN_01184e44;
  uStack_78 = 0;
  local_88 = param_1;
                    /* try { // try from 01185064 to 0118506b has its CatchHandler @ 01185124 */
  plVar8 = operator_new(0x48);
  *plVar8 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar8 + 1);
  plVar8[8] = 0;
  *plVar8 = (long)&PTR_LAB_013ccaa8;
  plVar8[4] = 0;
  plVar8[3] = 0;
  plVar8[6] = 0;
  plVar8[5] = 0;
  *(undefined8 *)((long)plVar8 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 011850b8 to 011850bb has its CatchHandler @ 01185114 */
    lVar12 = (*(code *)(*local_68)[2])();
    plVar8[8] = lVar12;
  }
  plVar9 = *(long **)((long)param_1 + 0x58);
  *(long **)((long)param_1 + 0x58) = plVar8;
  plVar8[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
  plVar8[2] = 0x30a0000003b;
  if ((plVar9 != plVar8) && (plVar9 != (long *)0x0)) {
    (**(code **)(*plVar9 + 8))();
  }
  return;
}


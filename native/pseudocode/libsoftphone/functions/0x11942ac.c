// rea decompile_all
// name: FUN_011942ac
// address: 0x11942ac
// body: available
// range: 0x11942ac-0x11944e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011942ac(long param_1)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  size_t sVar9;
  char cVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  long local_88;
  void *local_80;
  undefined8 local_78;
  long local_70;
  uint local_68;
  
  uVar11 = *(uint *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x5b4);
  iVar4 = *(int *)(param_1 + 0x5b0);
  if (*(uint *)(param_1 + 0x1c) != uVar11) {
    do {
      uVar5 = *(uint *)(param_1 + 0x10);
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = uVar11 / uVar5;
      }
      iVar6 = uVar11 - uVar7 * uVar5;
      lVar12 = *(long *)(param_1 + 8);
      plVar2 = (long *)(lVar12 + (long)iVar6 * 0x10);
      puVar14 = (uint *)(plVar2 + 1);
      if (0x4000 < (int)*puVar14) {
        lVar13 = *plVar2;
        uVar11 = *puVar14;
        do {
          uVar8 = FUN_011b8400(param_1 + 0x598);
          local_88 = CONCAT35(local_88._5_3_,0x1700000000);
          local_80 = (void *)0x0;
          local_78 = 0;
          local_88 = CONCAT44(local_88._4_4_,uVar8);
          local_68 = 0x4000;
                    /* try { // try from 011943e4 to 011943fb has its CatchHandler @ 011944ec */
          local_70 = lVar13;
          FUN_0070e558(&local_80,&local_70);
          FUN_0118cddc(param_1 + 0x5a0,&local_88);
          uVar5 = local_78._4_4_;
          sVar9 = (size_t)(int)local_78._4_4_;
          local_78 = (ulong)local_78._4_4_ << 0x20;
          if (uVar5 != 0) {
            memset(local_80,0,sVar9);
          }
          uVar5 = uVar11 - 0x4000;
          if (local_80 != (void *)0x0) {
            operator_delete__(local_80);
          }
          lVar13 = lVar13 + 0x4000;
          bVar1 = 0x8000 < uVar11;
          uVar11 = uVar5;
        } while (bVar1);
        uVar11 = *puVar14;
        if (uVar11 - uVar5 != 0) {
          local_70 = *plVar2;
          local_80 = (void *)CONCAT44(local_80._4_4_,uVar5);
          local_88 = local_70 + (int)(uVar11 - uVar5);
          local_68 = uVar11;
          FUN_0104cd10(&local_70,&local_88);
          *puVar14 = (*puVar14 - uVar11) + uVar5;
        }
      }
      uVar8 = FUN_011b8400(param_1 + 0x598);
      local_88 = CONCAT35(local_88._5_3_,0x1700000000);
      local_88 = CONCAT44(local_88._4_4_,uVar8);
      local_80 = (void *)*plVar2;
      lVar12 = lVar12 + (long)iVar6 * 0x10;
      local_78._0_4_ = *puVar14;
      *plVar2 = 0;
      *puVar14 = 0;
      local_78._4_4_ = *(uint *)(lVar12 + 0xc);
      *(undefined4 *)(lVar12 + 0xc) = 0;
                    /* try { // try from 011944b0 to 011944bb has its CatchHandler @ 011944e8 */
      FUN_0118cddc(param_1 + 0x5a0,&local_88);
      uVar11 = local_78._4_4_;
      sVar9 = (size_t)(int)local_78._4_4_;
      local_78 = (ulong)local_78._4_4_ << 0x20;
      if (uVar11 != 0) {
        memset(local_80,0,sVar9);
      }
      if (local_80 != (void *)0x0) {
        operator_delete__(local_80);
      }
      uVar11 = *(int *)(param_1 + 0x18) + 1;
      *(uint *)(param_1 + 0x18) = uVar11;
    } while (*(uint *)(param_1 + 0x1c) != uVar11);
  }
  cVar10 = '\0';
  if (*(char *)(param_1 + 0x50) != '\0') {
    FUN_01193fdc(param_1,1);
    cVar10 = *(char *)(param_1 + 0x50);
  }
  *(char *)(param_1 + 0x5e8) = cVar10;
  if ((*(int *)(param_1 + 0x5b4) - *(int *)(param_1 + 0x5b0) != iVar3 - iVar4) || (cVar10 != '\0'))
  {
    (**(code **)**(undefined8 **)(param_1 + 0x5e0))();
  }
  return;
}


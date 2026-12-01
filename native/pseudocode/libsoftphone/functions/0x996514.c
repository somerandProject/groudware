// rea decompile_all
// name: FUN_00996514
// address: 0x996514
// body: available
// range: 0x996514-0x99675b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x996698 to 0x99675c FUN_0099675c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00996514(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 local_70;
  undefined4 local_68;
  
  iVar4 = (int)param_1[1];
  lVar6 = (long)param_2;
  uVar2 = param_5 - param_3;
  uVar7 = (ulong)uVar2;
  uVar9 = lVar6 + param_3;
  iVar8 = (int)uVar9;
  if (iVar8 == iVar4) {
    while (uVar2 != 0) {
      FUN_008f20c8(*param_1 + (long)(int)uVar9 * 0x10,param_4);
      uVar2 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar2;
      uVar1 = (int)param_1[1] + 1;
      uVar9 = (ulong)uVar1;
      *(uint *)(param_1 + 1) = uVar1;
    }
    lVar6 = *param_1 + lVar6 * 0x10;
    param_5 = param_3;
  }
  else {
    if (uVar2 != 0) {
      uVar5 = *param_1;
      lVar11 = (long)iVar4;
      FUN_008f20c8(uVar5 + lVar11 * 0x10,uVar5 + (long)(int)(iVar4 - uVar2) * 0x10);
      iVar4 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar4;
      if (uVar2 != 1) {
        lVar12 = uVar7 - 1;
        lVar11 = uVar5 + (lVar11 - (int)uVar2) * 0x10;
        do {
          lVar11 = lVar11 + 0x10;
          FUN_008f20c8(*param_1 + (long)iVar4 * 0x10,lVar11);
          lVar12 = lVar12 + -1;
          iVar4 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar4;
        } while (lVar12 != 0);
      }
    }
    uVar7 = *param_1;
    if ((int)(uVar2 * 2) < iVar4 - iVar8) {
      lVar11 = lVar6 + param_5;
      uVar1 = iVar4 - (uVar2 * 2 + iVar8);
      uVar3 = iVar4 - (int)lVar11;
      if ((int)uVar3 <= (int)uVar1) {
        uVar1 = uVar3;
      }
      uVar5 = (ulong)uVar1;
      if (param_5 < param_3) {
        if (uVar1 != 0) {
          lVar12 = uVar7 + lVar11 * 0x10;
          puVar10 = (undefined4 *)(uVar7 + uVar9 * 0x10 + 8);
          do {
            local_70 = *(undefined8 *)(puVar10 + -2);
            local_68 = *puVar10;
            FUN_0070e558(lVar12,&local_70);
            uVar5 = uVar5 - 1;
            lVar12 = lVar12 + 0x10;
            puVar10 = puVar10 + 4;
          } while (uVar5 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar1 != 0)) {
        lVar12 = uVar7 + ((int)uVar1 + lVar11) * 0x10;
        puVar10 = (undefined4 *)(uVar7 + ((long)(int)uVar1 + uVar9) * 0x10 + -8);
        do {
          lVar12 = lVar12 + -0x10;
          local_70 = *(undefined8 *)(puVar10 + -2);
          local_68 = *puVar10;
          FUN_0070e558(lVar12,&local_70);
          uVar1 = (int)uVar5 - 1;
          uVar5 = (ulong)uVar1;
          puVar10 = puVar10 + -4;
        } while (uVar1 != 0);
      }
      uVar9 = *param_1;
      iVar4 = (int)(param_4 - uVar9 >> 4);
      if ((uVar9 + (long)(int)param_1[1] * 0x10 <= param_4 || param_4 < uVar9) || uVar9 == 0) {
        iVar4 = -1;
      }
      if (-1 < iVar4) {
        uVar1 = 0;
        if ((int)lVar11 <= iVar4) {
          uVar1 = uVar2;
        }
        param_4 = uVar9 + (long)(int)(uVar1 + iVar4) * 0x10;
      }
      FUN_0099675c(uVar9 + lVar6 * 0x10,param_4,param_5);
      return;
    }
    lVar6 = uVar7 + lVar6 * 0x10;
  }
  FUN_0099675c(lVar6,param_4,param_5);
  return;
}


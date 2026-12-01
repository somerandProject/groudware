// rea decompile_all
// name: FUN_00b4e70c
// address: 0xb4e70c
// body: available
// range: 0xb4e70c-0xb4e99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb4e8d0 to 0xb4e99c FUN_00b4e99c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4e70c(ulong *param_1,int param_2,int param_3,undefined8 *param_4,int param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 local_70;
  undefined4 local_68;
  
  iVar8 = (int)param_1[1];
  lVar10 = (long)param_2;
  uVar4 = param_5 - param_3;
  uVar11 = (ulong)uVar4;
  uVar13 = lVar10 + param_3;
  iVar12 = (int)uVar13;
  if (iVar12 == iVar8) {
    if (uVar4 != 0) {
      do {
        uVar17 = *param_4;
        puVar7 = (undefined8 *)(*param_1 + (long)(int)uVar13 * 0x20);
        puVar7[1] = param_4[1];
        *puVar7 = uVar17;
        FUN_008f20c8(puVar7 + 2,param_4 + 2);
        uVar6 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar6;
        uVar4 = (int)param_1[1] + 1;
        uVar13 = (ulong)uVar4;
        *(uint *)(param_1 + 1) = uVar4;
      } while (uVar6 != 0);
    }
    lVar10 = *param_1 + lVar10 * 0x20;
    param_5 = param_3;
  }
  else {
    if (uVar4 != 0) {
      uVar9 = *param_1;
      lVar15 = (long)iVar8 - (long)(int)uVar4;
      puVar7 = (undefined8 *)(uVar9 + lVar15 * 0x20);
      puVar1 = (undefined8 *)(uVar9 + (long)iVar8 * 0x20);
      uVar17 = *puVar7;
      puVar1[1] = puVar7[1];
      *puVar1 = uVar17;
      FUN_008f20c8(puVar1 + 2,puVar7 + 2);
      iVar8 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar8;
      if (uVar4 != 1) {
        lVar16 = uVar11 - 1;
        lVar15 = uVar9 + lVar15 * 0x20 + 0x30;
        do {
          uVar17 = *(undefined8 *)(lVar15 + -0x10);
          puVar7 = (undefined8 *)(*param_1 + (long)iVar8 * 0x20);
          puVar7[1] = *(undefined8 *)(lVar15 + -8);
          *puVar7 = uVar17;
          FUN_008f20c8(puVar7 + 2,lVar15);
          lVar15 = lVar15 + 0x20;
          lVar16 = lVar16 + -1;
          iVar8 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar8;
        } while (lVar16 != 0);
      }
    }
    uVar11 = *param_1;
    if ((int)(uVar4 * 2) < iVar8 - iVar12) {
      lVar15 = lVar10 + param_5;
      uVar6 = iVar8 - (uVar4 * 2 + iVar12);
      uVar5 = iVar8 - (int)lVar15;
      if ((int)uVar5 <= (int)uVar6) {
        uVar6 = uVar5;
      }
      uVar9 = (ulong)uVar6;
      if (param_5 < param_3) {
        if (uVar6 != 0) {
          lVar16 = uVar11 + lVar15 * 0x20 + 0x10;
          puVar14 = (undefined4 *)(uVar11 + uVar13 * 0x20 + 0x18);
          do {
            uVar17 = *(undefined8 *)(puVar14 + -6);
            *(undefined8 *)(lVar16 + -8) = *(undefined8 *)(puVar14 + -4);
            *(undefined8 *)(lVar16 + -0x10) = uVar17;
            local_70 = *(undefined8 *)(puVar14 + -2);
            local_68 = *puVar14;
            FUN_0070e558(lVar16,&local_70);
            uVar9 = uVar9 - 1;
            lVar16 = lVar16 + 0x20;
            puVar14 = puVar14 + 8;
          } while (uVar9 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar6 != 0)) {
        lVar16 = uVar11 + (long)(int)uVar6 * 0x20;
        do {
          lVar2 = lVar16 + uVar13 * 0x20;
          lVar3 = lVar16 + lVar15 * 0x20;
          uVar17 = *(undefined8 *)(lVar2 + -0x20);
          local_70 = *(undefined8 *)(lVar2 + -0x10);
          local_68 = *(undefined4 *)(lVar2 + -8);
          *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar2 + -0x18);
          *(undefined8 *)(lVar3 + -0x20) = uVar17;
          FUN_0070e558(lVar3 + -0x10,&local_70);
          uVar6 = (int)uVar9 - 1;
          uVar9 = (ulong)uVar6;
          lVar16 = lVar16 + -0x20;
        } while (uVar6 != 0);
      }
      puVar7 = (undefined8 *)*param_1;
      iVar8 = (int)((ulong)((long)param_4 - (long)puVar7) >> 5);
      if ((puVar7 + (long)(int)param_1[1] * 4 <= param_4 || param_4 < puVar7) ||
          puVar7 == (undefined8 *)0x0) {
        iVar8 = -1;
      }
      if (-1 < iVar8) {
        uVar6 = 0;
        if ((int)lVar15 <= iVar8) {
          uVar6 = uVar4;
        }
        param_4 = puVar7 + (long)(int)(uVar6 + iVar8) * 4;
      }
      FUN_00b4e99c(puVar7 + lVar10 * 4,param_4,param_5);
      return;
    }
    lVar10 = uVar11 + lVar10 * 0x20;
  }
  FUN_00b4e99c(lVar10,param_4,param_5);
  return;
}


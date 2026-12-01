// rea decompile_all
// name: FUN_010189ec
// address: 0x10189ec
// body: available
// range: 0x10189ec-0x1018b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010189ec(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint *puVar5;
  ulong uVar6;
  uint uVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  int local_4;
  
  local_4 = 0;
  if (*(long *)(param_1 + 0x10) == 0) {
LAB_01018a18:
    lVar3 = *(long *)(param_1 + 0x18);
    iVar1 = local_4;
  }
  else {
    iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x28);
    if (0 < iVar1) {
      local_4 = iVar1;
      goto LAB_01018a18;
    }
    lVar3 = *(long *)(param_1 + 0x18);
    iVar1 = local_4;
  }
  local_4 = iVar1;
  if ((lVar3 != 0) && (local_4 = *(int *)(lVar3 + 0x28), *(int *)(lVar3 + 0x28) <= iVar1)) {
    local_4 = iVar1;
  }
  if ((*(uint *)(param_1 + 4) >> 0xb & 1) != 0) {
    FUN_01018b74(*(undefined8 *)(param_1 + 0x20),&local_4);
    goto LAB_01018ae0;
  }
  puVar5 = *(uint **)(param_1 + 0x20);
  if (puVar5 == (uint *)0x0) goto LAB_01018ae0;
  uVar7 = *puVar5;
  uVar4 = (ulong)uVar7;
  if ((int)uVar7 < 1) {
LAB_01018acc:
    uVar7 = 0;
  }
  else {
    lVar3 = 0;
    plVar8 = *(long **)(puVar5 + 2);
    uVar10 = uVar4;
    do {
      if (*plVar8 != 0) {
        iVar1 = *(int *)(*plVar8 + 0x28);
        uVar9 = uVar7;
        if (iVar1 <= local_4) {
          uVar9 = (uint)uVar10;
          iVar1 = local_4;
        }
        local_4 = iVar1;
        uVar10 = (ulong)uVar9;
      }
      lVar3 = lVar3 + 1;
      plVar8 = plVar8 + 4;
    } while (lVar3 < (int)uVar10);
    if ((int)uVar7 < 1) goto LAB_01018acc;
    if (uVar7 == 1) {
      uVar6 = 0;
      uVar7 = 0;
LAB_01018b48:
      lVar3 = uVar4 - uVar6;
      plVar8 = (long *)(*(long *)(puVar5 + 2) + uVar6 * 0x20);
      do {
        if (*plVar8 != 0) {
          uVar7 = *(uint *)(*plVar8 + 4) | uVar7;
        }
        lVar3 = lVar3 + -1;
        plVar8 = plVar8 + 4;
      } while (lVar3 != 0);
    }
    else {
      uVar6 = uVar4 & 0xfffffffe;
      uVar9 = 0;
      uVar7 = 0;
      plVar8 = (long *)(*(long *)(puVar5 + 2) + 0x20);
      uVar10 = uVar6;
      do {
        uVar11 = 0;
        if (plVar8[-4] != 0) {
          uVar11 = *(uint *)(plVar8[-4] + 4);
        }
        uVar2 = 0;
        if (*plVar8 != 0) {
          uVar2 = *(uint *)(*plVar8 + 4);
        }
        uVar9 = uVar9 | uVar11;
        uVar7 = uVar7 | uVar2;
        plVar8 = plVar8 + 8;
        uVar10 = uVar10 - 2;
      } while (uVar10 != 0);
      uVar7 = uVar7 | uVar9;
      if (uVar6 != uVar4) goto LAB_01018b48;
    }
  }
  *(uint *)(param_1 + 4) = uVar7 & 0x200100 | *(uint *)(param_1 + 4);
LAB_01018ae0:
  *(int *)(param_1 + 0x28) = local_4 + 1;
  return;
}


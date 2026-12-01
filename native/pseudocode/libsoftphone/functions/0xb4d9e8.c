// rea decompile_all
// name: FUN_00b4d9e8
// address: 0xb4d9e8
// body: available
// range: 0xb4d9e8-0xb4db83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b4d9e8(long param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  size_t __n;
  int iVar8;
  uint uVar9;
  long local_50;
  uint local_48;
  
  uVar5 = *(uint *)(param_1 + 0x18);
  if (uVar5 < *(uint *)(param_1 + 0x40)) {
    plVar1 = (long *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x50) = 0;
    while( true ) {
      bVar4 = *(byte *)(*(long *)(*(long *)(param_1 + 0x38) + (long)(int)uVar5 * 0x20 + 0x10) +
                       (long)*(int *)(param_1 + 0x1c));
      uVar9 = (uint)bVar4;
      if (bVar4 != 0) {
        iVar3 = *(int *)(param_1 + 0x50);
        iVar2 = iVar3 + (uint)bVar4;
        iVar8 = iVar3;
        if (*(int *)(param_1 + 0x54) < iVar2) {
          FUN_0070e38c(plVar1,iVar2);
          iVar8 = *(int *)(param_1 + 0x50);
        }
        if (iVar2 < iVar8) {
          *(int *)(param_1 + 0x50) = iVar2;
        }
        else if (iVar8 < iVar2) {
          FUN_0070e38c(plVar1,iVar2);
          iVar8 = *(int *)(param_1 + 0x50);
          *(int *)(param_1 + 0x50) = iVar2;
          __n = (long)iVar2 - (long)iVar8;
          if ((int)__n != 0) {
            memset((void *)(*plVar1 + (long)iVar8),0,__n);
          }
        }
        local_50 = *(long *)(param_1 + 0x48) + (long)iVar3;
        local_48 = uVar9;
        uVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x18))(*(long **)(param_1 + 8),&local_50);
        if (uVar5 != uVar9) goto LAB_00b4db60;
        uVar5 = *(uint *)(param_1 + 0x18);
      }
      if (uVar5 == *(uint *)(param_1 + 0x40)) goto LAB_00b4db60;
      iVar2 = *(int *)(param_1 + 0x1c) + 1;
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 == *(int *)(*(long *)(param_1 + 0x38) + (long)(int)uVar5 * 0x20 + 0x18)) {
        *(uint *)(param_1 + 0x18) = uVar5 + 1;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        if (uVar5 + 1 == *(uint *)(param_1 + 0x40)) {
          if (*(char *)(param_1 + 0x21) == '\0') goto LAB_00b4db60;
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))();
        (**(code **)(*plVar6 + 0x10))
                  (plVar6,*(undefined8 *)
                           (*(long *)(param_1 + 0x38) + (long)*(int *)(param_1 + 0x18) * 0x20));
      }
      if (uVar9 != 0xff) break;
      uVar5 = *(uint *)(param_1 + 0x18);
    }
    uVar7 = 1;
  }
  else {
LAB_00b4db60:
    uVar7 = 0;
  }
  return uVar7;
}


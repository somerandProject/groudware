// rea decompile_all
// name: FUN_00eb3800
// address: 0xeb3800
// body: available
// range: 0xeb3800-0xeb396b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb3800(long param_1)

{
  long *plVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  void *local_78;
  char *local_70;
  undefined4 local_68;
  
  plVar1 = (long *)(param_1 + 0x10);
  local_70 = "jin:content";
  local_68 = 0xb;
  for (uVar3 = FUN_0122bc3c(plVar1,&local_70,0xffffffff); -1 < (int)uVar3;
      uVar3 = FUN_0122bc3c(plVar1,&local_70,(ulong)uVar3)) {
    lVar8 = *(long *)(*plVar1 + (ulong)uVar3 * 8);
    uVar4 = FUN_00eb594c(lVar8);
    if ((uVar4 & 1) == 0) {
      iVar9 = *(int *)(lVar8 + 0x18);
      lVar10 = (long)iVar9;
      if (iVar9 != 0) {
        lVar6 = lVar10 * 8;
        do {
          iVar9 = iVar9 + -1;
          lVar6 = lVar6 + -8;
          lVar10 = lVar10 + -1;
          plVar7 = (long *)**(long **)(*(long *)(lVar8 + 0x10) + lVar6);
          if ((*(int *)((long)plVar7 + -4) != 0xf) ||
             (iVar5 = iVar9,
             *plVar7 != 0x637365643a707472 || *(long *)((long)plVar7 + 7) != 0x6e6f697470697263)) {
            FUN_0122b888(&local_78,(long *)(lVar8 + 0x10),iVar9);
            pvVar2 = local_78;
            if (local_78 != (void *)0x0) {
              FUN_0122c6f4(local_78);
              operator_delete(pvVar2);
            }
            iVar5 = (int)lVar10;
            local_78 = (void *)0xffffffffffffffff;
          }
        } while (iVar5 != 0);
      }
    }
    local_70 = "jin:content";
    local_68 = 0xb;
  }
  return;
}


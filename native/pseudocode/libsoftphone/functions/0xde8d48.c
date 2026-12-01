// rea decompile_all
// name: FUN_00de8d48
// address: 0xde8d48
// body: available
// range: 0xde8d48-0xde8e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00de8d48(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  long *plVar5;
  ulong uVar6;
  void *__s2;
  long lVar7;
  
  iVar3 = FUN_00de8e50((long *)(param_1 + 0x40));
  if (iVar3 != *(int *)(param_1 + 0x48)) {
    plVar5 = *(long **)(*(long *)(param_1 + 0x40) + (long)iVar3 * 0x10 + 8);
    iVar3 = FUN_00de8c24(plVar5,param_3);
    if (iVar3 != (int)plVar5[1]) {
      plVar5 = *(long **)(*plVar5 + (long)iVar3 * 0x10 + 8);
      uVar1 = *(uint *)(plVar5 + 1);
      if (uVar1 == 0) {
        uVar6 = 0;
LAB_00de8e1c:
        if ((uint)uVar6 != uVar1) {
          FUN_008f9df0(plVar5,uVar6 & 0xffffffff,1);
        }
      }
      else {
        uVar6 = 0;
        __s2 = (void *)*param_4;
        iVar3 = *(int *)(param_4 + 1);
        lVar7 = *plVar5;
        do {
          __s1 = (void *)**(undefined8 **)(lVar7 + uVar6 * 8);
          iVar2 = *(int *)((long)__s1 + -4);
          iVar4 = iVar3;
          if (iVar2 <= iVar3) {
            iVar4 = iVar2;
          }
          if (iVar4 == 0) {
            if (iVar2 == iVar3) goto LAB_00de8e1c;
          }
          else {
            iVar4 = memcmp(__s1,__s2,(long)iVar4);
            if (iVar4 == 0 && iVar2 == iVar3) goto LAB_00de8e1c;
          }
          uVar6 = uVar6 + 1;
        } while (uVar1 != uVar6);
      }
    }
  }
  return param_1;
}


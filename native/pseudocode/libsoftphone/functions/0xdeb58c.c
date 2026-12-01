// rea decompile_all
// name: FUN_00deb58c
// address: 0xdeb58c
// body: available
// range: 0xdeb58c-0xdeb6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00deb58c(long param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long *local_28;
  
  iVar3 = FUN_00deb6fc((long *)(param_1 + 8));
  lVar6 = (long)iVar3;
  lVar8 = *(long *)(*(long *)(param_1 + 8) + (long)iVar3 * 0x10 + 8);
  FUN_00deb7ec(&local_28,"/builds/master/acrobits/siplib/src/Sip_PeerCapabilities.cpp",0x1170000003b
               ,param_1,FUN_00deb58c,0,param_2);
  plVar2 = local_28;
  local_28 = (long *)0x0;
  plVar4 = *(long **)(lVar8 + 0x20);
  *(long **)(lVar8 + 0x20) = plVar2;
  if ((plVar4 != plVar2 && plVar4 != (long *)0x0) &&
     ((**(code **)(*plVar4 + 8))(), local_28 != (long *)0x0)) {
    (**(code **)(*local_28 + 8))();
  }
  local_28 = (long *)0xffffffffffffffff;
  if (*(int *)(*(long *)(*(long *)(param_1 + 8) + lVar6 * 0x10 + 8) + 8) - 1U < 2) {
    FUN_00deb938(param_1,param_2);
    lVar8 = *(long *)(param_1 + 8) + lVar6 * 0x10;
    iVar1 = *(int *)(param_1 + 0x10) - (int)(lVar6 + 1);
    iVar3 = *(int *)(param_1 + 0x10) - iVar3;
    if (iVar3 <= iVar1) {
      iVar1 = iVar3;
    }
    pvVar5 = *(void **)(lVar8 + 8);
    FUN_00ded27c(lVar8,*(long *)(param_1 + 8) + (lVar6 + 1) * 0x10,iVar1);
    lVar6 = (long)*(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = (int)lVar6;
    lVar6 = *(long *)(*(long *)(param_1 + 8) + lVar6 * 0x10);
    if (*(int *)(lVar6 + -4) != 0) {
      pvVar7 = (void *)(lVar6 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar3 == 1) {
        operator_delete__(pvVar7);
      }
    }
    if (pvVar5 != (void *)0x0) {
      FUN_00dec3e4(pvVar5);
      operator_delete(pvVar5);
    }
    FUN_00deaf78(param_1,param_2);
  }
  return;
}


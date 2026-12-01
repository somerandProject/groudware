// rea decompile_all
// name: FUN_0139dd40
// address: 0x139dd40
// body: available
// range: 0x139dd40-0x139deab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0139dd40(long param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  
  if (*(char **)(param_2 + 8) == "Dn") {
    if ((*(long *)(param_1 + 0x18) == 0) ||
       (lVar2 = __dynamic_cast(*(long *)(param_1 + 0x18),&__cxxabiv1::__shim_type_info::typeinfo,
                               &__cxxabiv1::__function_type_info::typeinfo,0), lVar2 == 0)) {
      puVar3 = &DAT_0035b078;
    }
    else {
      puVar3 = &DAT_0035b068;
    }
    *param_3 = puVar3;
    return true;
  }
  if ((*(byte *)(param_1 + 0x10) & 0x18) == 0) {
    lVar2 = __dynamic_cast(param_2,&__cxxabiv1::__shim_type_info::typeinfo,
                           &__cxxabiv1::__pbase_type_info::typeinfo,0);
    if (lVar2 == 0) goto LAB_0139de0c;
    if ((*(byte *)(lVar2 + 0x10) & 0x18) == 0) {
      if (*(long *)(param_1 + 8) == *(long *)(param_2 + 8)) {
        return true;
      }
      goto LAB_0139de0c;
    }
  }
  if ((param_1 == param_2) ||
     (iVar1 = strcmp(*(char **)(param_1 + 8),*(char **)(param_2 + 8)), iVar1 == 0)) {
    return true;
  }
LAB_0139de0c:
  lVar2 = __dynamic_cast(param_2,&__cxxabiv1::__shim_type_info::typeinfo,
                         &__cxxabiv1::__pointer_to_member_type_info::typeinfo,0);
  if (lVar2 == 0) {
    return false;
  }
  if ((((*(uint *)(lVar2 + 0x10) & (*(uint *)(param_1 + 0x10) ^ 0xffffffff) & 7) == 0) &&
      ((*(uint *)(param_1 + 0x10) & (*(uint *)(lVar2 + 0x10) ^ 0xffffffff) & 0x60) == 0)) &&
     (*(long *)(*(long *)(param_1 + 0x18) + 8) == *(long *)(*(long *)(lVar2 + 0x18) + 8))) {
    return *(long *)(*(long *)(param_1 + 0x20) + 8) == *(long *)(*(long *)(lVar2 + 0x20) + 8);
  }
  return false;
}


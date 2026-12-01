// rea decompile_all
// name: FUN_00a9c9a0
// address: 0xa9c9a0
// body: available
// range: 0xa9c9a0-0xa9cb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a9c9a0(long param_1)

{
  long *plVar1;
  undefined4 *__s1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = *(undefined4 *)(param_1 + 0x60);
  local_50 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
    local_50 = *(undefined4 **)(param_1 + 0x58);
  }
  lVar5 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_50);
  if (lVar5 == 0) {
    return false;
  }
  if (*(int *)(param_1 + 0x78) < 6) {
    bVar2 = false;
  }
  else {
    lVar6 = FUN_01237304();
    bVar2 = 900 < lVar6 - *(long *)(param_1 + 0x70);
  }
  plVar1 = (long *)(lVar5 + 0x10);
  local_40 = "secureTalkLicenseCode";
  local_38 = 0x15;
  uVar3 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
  if (((int)uVar3 < 0) || (lVar5 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar5 == 0)) {
    lVar5 = FUN_0122c33c();
  }
  if (bVar2) {
    if (*(int *)(*(long *)(lVar5 + 8) + -4) != 0) {
      local_38 = 0x1c;
      local_40 = "secureTalkInvalidLicenseCode";
      uVar3 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
      if (((int)uVar3 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar6 == 0)) {
        lVar6 = FUN_0122c33c();
      }
      puVar7 = *(undefined4 **)(lVar5 + 8);
      puVar8 = *(undefined4 **)(lVar6 + 8);
      iVar4 = puVar7[-1];
      __s1 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        __s1 = puVar7;
      }
      puVar7 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        puVar7 = puVar8;
      }
      if (iVar4 != puVar8[-1]) goto LAB_00a9caec;
      if (iVar4 != 0) {
        iVar4 = memcmp(__s1,puVar7,(long)iVar4);
        return iVar4 == 0;
      }
    }
    bVar2 = true;
  }
  else {
LAB_00a9caec:
    bVar2 = false;
  }
  return bVar2;
}


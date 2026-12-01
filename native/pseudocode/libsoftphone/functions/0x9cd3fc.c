// rea decompile_all
// name: FUN_009cd3fc
// address: 0x9cd3fc
// body: available
// range: 0x9cd3fc-0x9cd527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009cd3fc(long param_1)

{
  undefined4 *__s2;
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  local_58 = 8;
  local_60 = "accounts";
  uVar2 = FUN_0122bc3c((long *)(param_1 + 0x38),&local_60,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar4 = *(long *)(*(long *)(param_1 + 0x38) + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  local_70 = "active";
  local_68 = 6;
  lVar4 = FUN_008f6710(lVar4 + 0x20,&local_70);
  puVar6 = *(undefined4 **)(lVar4 + 8);
  uVar2 = *(uint *)(param_1 + 0x98);
  __s2 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    __s2 = puVar6;
  }
  if (uVar2 != 0) {
    lVar4 = 0;
    uVar8 = 0;
    iVar1 = puVar6[-1];
    do {
      puVar5 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_1 + 0x90) + uVar8 * 8));
      puVar7 = (undefined4 *)*puVar5;
      puVar6 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        puVar6 = puVar7;
      }
      if ((puVar7[-1] == iVar1) &&
         ((iVar1 == 0 || (iVar3 = memcmp(puVar6,__s2,(long)iVar1), iVar3 == 0)))) {
        if ((int)uVar8 == -1) {
          return 0;
        }
        return *(undefined8 *)(*(long *)(param_1 + 0x90) + (lVar4 >> 0x1d));
      }
      uVar8 = uVar8 + 1;
      lVar4 = lVar4 + 0x100000000;
    } while (uVar2 != uVar8);
  }
  return 0;
}


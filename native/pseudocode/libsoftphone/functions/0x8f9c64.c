// rea decompile_all
// name: FUN_008f9c64
// address: 0x8f9c64
// body: available
// range: 0x8f9c64-0x8f9d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f9c64(long param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  char *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  
  if ((param_2 & 1) == 0) {
    uVar1 = *(uint *)(param_1 + 0x28);
    if (uVar1 == 0) {
      uVar9 = 0;
LAB_008f9d5c:
      if ((uint)uVar9 != uVar1) {
        FUN_008f9df0(param_1 + 0x20,uVar9 & 0xffffffff,1);
      }
    }
    else {
      uVar9 = 0;
      lVar5 = *(long *)(param_1 + 0x20);
      do {
        pvVar8 = (void *)**(undefined8 **)(lVar5 + uVar9 * 8);
        iVar2 = *(int *)((long)pvVar8 + -4);
        bVar3 = iVar2 == 6;
        iVar4 = iVar2;
        if (5 < iVar2) {
          iVar4 = 6;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(pvVar8,"import",(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar2 == 6;
          }
        }
        if (bVar3) goto LAB_008f9d5c;
        uVar9 = uVar9 + 1;
      } while (uVar1 != uVar9);
    }
  }
  else {
    local_68 = 6;
    local_70 = "import";
    lVar5 = FUN_008ad5b4(param_1 + 0x20,&local_70);
    local_60 = &DAT_002aa829;
    local_58 = 1;
    uVar6 = FUN_0121b4a8(&local_60);
    lVar7 = *(long *)(lVar5 + 8);
    *(undefined8 *)(lVar5 + 8) = uVar6;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar8 = (void *)(lVar7 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar4 == 1) {
        operator_delete__(pvVar8);
      }
    }
  }
  return;
}


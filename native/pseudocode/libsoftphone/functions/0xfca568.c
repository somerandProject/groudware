// rea decompile_all
// name: FUN_00fca568
// address: 0xfca568
// body: available
// range: 0xfca568-0xfca74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fca568(long param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  undefined1 auStack_d0 [48];
  long local_a0;
  
  if (0 < *(int *)(param_1 + 0x4c)) {
    return 0;
  }
  if (param_2 < 0) {
    iVar3 = (*(code *)PTR_fstat_0141c0b0)(*(undefined4 *)(param_1 + 0x18),auStack_d0);
    if (iVar3 != 0) {
      return 0x70a;
    }
    param_2 = local_a0;
  }
  lVar9 = *(long *)(param_1 + 0x50);
  lVar8 = *(long *)(param_1 + 0x60);
  if (param_2 <= *(long *)(param_1 + 0x60)) {
    lVar8 = param_2;
  }
  if (lVar8 == lVar9) {
    return 0;
  }
  if (lVar8 < 1) {
    if (*(long *)(param_1 + 0x68) == 0) {
      return 0;
    }
    (*(code *)PTR_munmap_0141c248)(*(long *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x58));
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(long *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    return 0;
  }
  lVar11 = *(long *)(param_1 + 0x68);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = 3;
  if ((*(ushort *)(param_1 + 0x1e) & 2) != 0) {
    uVar6 = 1;
  }
  if (lVar11 == 0) {
    pcVar10 = "mmap";
  }
  else {
    lVar4 = *(long *)(param_1 + 0x58) - lVar9;
    if (lVar4 != 0) {
      (*(code *)PTR_munmap_0141c248)(lVar11 + lVar9,lVar4);
    }
    lVar4 = (*(code *)PTR_mremap_0141c260)(lVar11,lVar9,lVar8,1);
    if (1 < lVar4 + 1U) {
      pcVar10 = "mremap";
      goto joined_r0x00fca6e8;
    }
    (*(code *)PTR_munmap_0141c248)(lVar11,lVar9);
    pcVar10 = "mremap";
    if (lVar4 != 0) goto joined_r0x00fca6e8;
  }
  lVar4 = (*(code *)PTR_mmap_0141c230)(0,lVar8,uVar6,1,uVar2,0);
joined_r0x00fca6e8:
  if (lVar4 == -1) {
    puVar7 = *(undefined4 **)(param_1 + 0x38);
    puVar5 = (undefined4 *)__errno();
    puVar1 = &DAT_002bc31a;
    if (puVar7 != (undefined4 *)0x0) {
      puVar1 = puVar7;
    }
    FUN_00fb2bac(0,"os_unix.c:%d: (%d) %s(%s) - %s",0x7640,*puVar5,pcVar10,puVar1);
    lVar4 = 0;
    lVar8 = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  *(long *)(param_1 + 0x68) = lVar4;
  *(long *)(param_1 + 0x50) = lVar8;
  *(long *)(param_1 + 0x58) = lVar8;
  return 0;
}


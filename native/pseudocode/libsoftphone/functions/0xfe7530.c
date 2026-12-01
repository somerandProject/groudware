// rea decompile_all
// name: FUN_00fe7530
// address: 0xfe7530
// body: available
// range: 0xfe7530-0xfe76af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fe7530(long param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  long *plVar7;
  short sVar8;
  ulong uVar9;
  long local_70;
  undefined8 local_68;
  
  lVar3 = *(long *)(param_1 + 0x20);
  plVar7 = *(long **)(*(long *)(lVar3 + (long)param_2 * 0x20 + 0x18) + 0x28);
  if (plVar7 != (long *)0x0) {
    do {
      lVar3 = plVar7[2];
      psVar1 = *(short **)(lVar3 + 0x10);
      sVar8 = *(short *)(*(long *)(lVar3 + 0x18) + 0x42);
      uVar5 = (uint)*(ushort *)(lVar3 + 0x56);
      if (4 < uVar5) {
        uVar5 = 5;
      }
      uVar9 = (ulong)uVar5;
      if (sVar8 < 0x22) {
        sVar8 = 0x21;
      }
      *psVar1 = sVar8;
      memcpy(psVar1 + 1,&DAT_002ff1d0,(ulong)(uVar5 << 1) & 0xfffe);
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x56);
      if (uVar5 < *(ushort *)(lVar3 + 0x56)) {
        do {
          psVar1[uVar9 + 1] = 0x17;
          uVar9 = uVar9 + 1;
          uVar4 = (ulong)*(ushort *)(lVar3 + 0x56);
        } while (uVar9 < uVar4);
      }
      if (*(char *)(lVar3 + 0x5a) != '\0') {
        psVar1[uVar4] = 0;
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
    lVar3 = *(long *)(param_1 + 0x20);
  }
  uVar6 = *(undefined8 *)(lVar3 + (long)param_2 * 0x20);
  local_70 = param_1;
  local_68 = uVar6;
  lVar3 = FUN_00fc57d8(param_1,"sqlite_stat1",uVar6);
  if (lVar3 == 0) {
    iVar2 = 1;
  }
  else {
    lVar3 = FUN_00fbcaf4(param_1,"SELECT tbl,idx,stat FROM %Q.sqlite_stat1",uVar6);
    if (lVar3 != 0) {
      iVar2 = FUN_00fbe240(param_1,lVar3,FUN_00ff0cb0,&local_70,0);
      FUN_00faf0e0(param_1,lVar3);
      if (iVar2 != 7) {
        return iVar2;
      }
    }
    iVar2 = 7;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return iVar2;
}


// rea decompile_all
// name: FUN_00fbd398
// address: 0xfbd398
// body: available
// range: 0xfbd398-0xfbd4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fbd398(long param_1,undefined8 param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_1 + 0x18);
  **(undefined8 **)(lVar11 + 0x68) = param_2;
  iVar6 = FUN_00fb8884(*(undefined8 *)(param_1 + 0x18));
  if (iVar6 == 100) {
    plVar9 = (long *)**(long **)(lVar11 + 0x60);
    uVar3 = *(uint *)((long)plVar9 + (long)*(int *)(param_1 + 0xc) * 4 + 0x70);
    if (uVar3 < 0xc) {
      pcVar1 = "real";
      if (uVar3 != 7) {
        pcVar1 = "integer";
      }
      pcVar2 = "null";
      if (uVar3 != 0) {
        pcVar2 = pcVar1;
      }
      uVar7 = FUN_00fbcaf4(*(undefined8 *)(param_1 + 0x20),"cannot open value of type %s",pcVar2);
      FUN_00fb7518(*(undefined8 *)(param_1 + 0x18));
      iVar6 = 1;
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    else {
      lVar11 = plVar9[4];
      uVar7 = 0;
      iVar6 = 0;
      lVar10 = *plVar9;
      bVar5 = *(byte *)(lVar10 + 0x6c);
      *(long *)(param_1 + 0x10) = lVar10;
      uVar4 = *(undefined4 *)
               ((long)plVar9 + (long)(*(int *)(param_1 + 0xc) + (int)(short)lVar11) * 4 + 0x70);
      *(uint *)(param_1 + 4) = uVar3 - 0xc >> 1;
      *(undefined4 *)(param_1 + 8) = uVar4;
      *(byte *)(lVar10 + 0x6c) = bVar5 | 0x10;
    }
  }
  else if (*(long *)(param_1 + 0x18) == 0) {
    uVar7 = 0;
  }
  else {
    iVar6 = FUN_00fb7518();
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x18) = 0;
    if (iVar6 == 0) {
      uVar7 = FUN_00fbcaf4(uVar7,"no such rowid: %lld",param_2);
      iVar6 = 1;
    }
    else {
      uVar8 = FUN_00fbe960(uVar7);
      uVar7 = FUN_00fbcaf4(uVar7,&DAT_0027c3ec,uVar8);
    }
  }
  *param_3 = uVar7;
  return iVar6;
}


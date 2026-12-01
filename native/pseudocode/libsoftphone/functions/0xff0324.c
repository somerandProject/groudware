// rea decompile_all
// name: FUN_00ff0324
// address: 0xff0324
// body: available
// range: 0xff0324-0xff0513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ff0324(long param_1,undefined8 param_2,int param_3,int *param_4)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auStack_64 [4];
  long local_48;
  
  if (*(uint *)(param_1 + 0x3c) < (uint)param_2) {
    FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xee7a,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    return 0xb;
  }
  iVar5 = FUN_00fea38c(param_1,param_2,&local_48,0);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (*(char *)(local_48 + 9) == '\0') {
    bVar4 = *(byte *)(local_48 + 6);
    *(undefined1 *)(local_48 + 9) = 1;
    if (*(short *)(local_48 + 0x12) == 0) {
      uVar6 = 0;
    }
    else {
      lVar7 = 0;
      uVar8 = 0;
      do {
        puVar1 = (undefined1 *)(*(long *)(local_48 + 0x60) + lVar7);
        puVar2 = (uint *)(*(long *)(local_48 + 0x50) +
                         (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(local_48 + 0x14)));
        if (((*(char *)(local_48 + 5) == '\0') &&
            (uVar3 = *puVar2, uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8,
            iVar5 = FUN_00ff0324(param_1,uVar3 >> 0x10 | uVar3 << 0x10,1,param_4), iVar5 != 0)) ||
           (iVar5 = FUN_00feb28c(local_48,puVar2,auStack_64), iVar5 != 0)) goto LAB_00ff03c0;
        uVar6 = (ulong)*(ushort *)(local_48 + 0x12);
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 2;
      } while (uVar8 < uVar6);
    }
    if (*(char *)(local_48 + 5) == '\0') {
      uVar3 = *(uint *)((ulong)bVar4 + *(long *)(local_48 + 0x50) + 8);
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      iVar5 = FUN_00ff0324(param_1,uVar3 >> 0x10 | uVar3 << 0x10,1,param_4);
      if (iVar5 != 0) goto LAB_00ff03c0;
    }
    else if (param_4 != (int *)0x0) {
      *param_4 = *param_4 + (int)uVar6;
    }
    if (param_3 == 0) {
      iVar5 = FUN_00fb62e0(*(undefined8 *)(local_48 + 0x68));
      if (iVar5 == 0) {
        FUN_00fd4ba0(local_48,*(byte *)(*(long *)(local_48 + 0x50) + (ulong)bVar4) | 8);
      }
    }
    else {
      iVar5 = FUN_00fed578(*(undefined8 *)(local_48 + 0x48),local_48,
                           *(undefined4 *)(local_48 + 0x70));
    }
  }
  else {
    iVar5 = 0xb;
    FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xee7f,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  }
LAB_00ff03c0:
  *(undefined1 *)(local_48 + 9) = 0;
  FUN_00fd35fc(*(undefined8 *)(local_48 + 0x68));
  return iVar5;
}


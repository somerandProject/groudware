// rea decompile_all
// name: FUN_00fd5e3c
// address: 0xfd5e3c
// body: available
// range: 0xfd5e3c-0xfd6023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd5e3c(long param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  short sVar6;
  code *pcVar7;
  long lVar8;
  
  if (*(char *)(param_1 + 0x6d) == '\x02') {
    *(undefined1 *)(param_1 + 0x6d) = 1;
    sVar6 = *(short *)(param_1 + 0x48);
  }
  else {
    *(undefined4 *)(param_1 + 0x68) = 0;
    sVar6 = *(short *)(param_1 + 0x48);
  }
  if (sVar6 == 0) {
    lVar5 = *(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0);
    puVar1 = (undefined1 *)
             (*(long *)(lVar5 + 0x60) +
             (ulong)*(ushort *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) * 2);
    FUN_00fd60ac(lVar5,*(long *)(lVar5 + 0x50) +
                       (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(lVar5 + 0x14)),
                 param_1 + 0x30);
    *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 2;
  }
  cVar2 = *(char *)(*(long *)(param_1 + 0xa0) + 2);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x30);
  if (cVar2 == '\0') {
    lVar5 = FUN_00fafe64();
    if (lVar5 == 0) {
      iVar3 = 7;
      goto LAB_00fd5fec;
    }
    iVar3 = FUN_00fd64a0(param_1,0,*(undefined4 *)(param_1 + 0x50),lVar5,0);
    if (iVar3 != 0) {
      if (DAT_0141bbd8 == 0) {
        pcVar7 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != 0) {
          (*DAT_0141bc60)();
        }
        iVar4 = (*DAT_0141bc18)(lVar5);
        DAT_0146b520 = DAT_0146b520 - iVar4;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(lVar5);
        if (DAT_0146b5c8 == 0) goto LAB_00fd5fec;
        lVar5 = DAT_0146b5c8;
        pcVar7 = DAT_0141bc70;
      }
      (*pcVar7)(lVar5);
      goto LAB_00fd5fec;
    }
    *(long *)(param_1 + 0x58) = lVar5;
    sVar6 = *(short *)(param_1 + 0x70);
  }
  else {
    sVar6 = *(short *)(param_1 + 0x70);
  }
  if (-1 < sVar6) {
    lVar5 = 0x14;
    do {
      lVar8 = *(long *)(param_1 + lVar5 * 8);
      if (lVar8 != 0) {
        FUN_00fd35fc(*(undefined8 *)(lVar8 + 0x68));
        sVar6 = *(short *)(param_1 + 0x70);
      }
      *(undefined8 *)(param_1 + lVar5 * 8) = 0;
      lVar8 = lVar5 + -0x14;
      lVar5 = lVar5 + 1;
    } while (lVar8 < sVar6);
  }
  iVar3 = 0;
  *(undefined2 *)(param_1 + 0x70) = 0xffff;
  *(undefined1 *)(param_1 + 0x6d) = 3;
LAB_00fd5fec:
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfb;
  return iVar3;
}


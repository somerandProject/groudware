// rea decompile_all
// name: FUN_00fd58c4
// address: 0xfd58c4
// body: available
// range: 0xfd58c4-0xfd5aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfd5aa8 to 0xfd35fc FUN_00fd35fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd58c4(long *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  code *pcVar9;
  ushort uVar10;
  
  lVar7 = *param_1;
  lVar1 = param_1[1];
  lVar4 = param_1[2];
  *(undefined1 *)(lVar1 + 0x23) = 0;
  if ((char)lVar4 == '\0') goto LAB_00fd5a58;
  if (1 < *(int *)(lVar7 + 0xa8)) {
    if (*(long **)(lVar1 + 0x78) == param_1) {
      *(undefined8 *)(lVar1 + 0x78) = 0;
      lVar7 = *(long *)(lVar1 + 0x70);
      *(ushort *)(lVar1 + 0x26) = *(ushort *)(lVar1 + 0x26) & 0xff9f;
      for (; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x10)) {
        *(undefined1 *)(lVar7 + 0xc) = 1;
      }
    }
    *(undefined1 *)(param_1 + 2) = 1;
    return;
  }
  puVar3 = (undefined8 *)(lVar1 + 0x70);
  puVar8 = *(undefined8 **)(lVar1 + 0x70);
joined_r0x00fd5948:
  puVar6 = puVar8;
  if (puVar6 != (undefined8 *)0x0) {
    puVar8 = puVar6 + 2;
    if ((long *)*puVar6 == param_1) goto code_r0x00fd5990;
    goto LAB_00fd5974;
  }
  if (*(long **)(lVar1 + 0x78) == param_1) {
    iVar5 = *(int *)(lVar1 + 0x38);
    uVar10 = 0xff9f;
    *(undefined8 *)(lVar1 + 0x78) = 0;
LAB_00fd5a3c:
    *(ushort *)(lVar1 + 0x26) = *(ushort *)(lVar1 + 0x26) & uVar10;
  }
  else {
    iVar5 = *(int *)(lVar1 + 0x38);
    if (iVar5 == 2) {
      uVar10 = 0xffbf;
      goto LAB_00fd5a3c;
    }
  }
  *(int *)(lVar1 + 0x38) = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    *(undefined1 *)(lVar1 + 0x24) = 0;
  }
LAB_00fd5a58:
  cVar2 = *(char *)(lVar1 + 0x24);
  *(undefined1 *)(param_1 + 2) = 0;
  if ((cVar2 == '\0') && (lVar7 = *(long *)(lVar1 + 0x18), lVar7 != 0)) {
    *(undefined8 *)(lVar1 + 0x18) = 0;
    FUN_00fd35fc(*(undefined8 *)(lVar7 + 0x68));
    return;
  }
  return;
code_r0x00fd5990:
  iVar5 = *(int *)(puVar6 + 1);
  puVar8 = (undefined8 *)puVar6[2];
  *puVar3 = puVar8;
  if (iVar5 == 1) goto joined_r0x00fd5948;
  puVar8 = puVar3;
  if (DAT_0141bbd8 == 0) {
    pcVar9 = DAT_0141bc08;
  }
  else {
    if (DAT_0146b5c8 != (undefined8 *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar5 = (*DAT_0141bc18)(puVar6);
    DAT_0146b520 = DAT_0146b520 - iVar5;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(puVar6);
    if (DAT_0146b5c8 == (undefined8 *)0x0) goto LAB_00fd5974;
    puVar6 = DAT_0146b5c8;
    pcVar9 = DAT_0141bc70;
  }
  (*pcVar9)(puVar6);
LAB_00fd5974:
  puVar3 = puVar8;
  puVar8 = (undefined8 *)*puVar8;
  goto joined_r0x00fd5948;
}


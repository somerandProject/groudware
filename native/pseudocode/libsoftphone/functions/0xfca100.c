// rea decompile_all
// name: FUN_00fca100
// address: 0xfca100
// body: available
// range: 0xfca100-0xfca24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fca100(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  lVar5 = *(long *)(param_1 + 0x10);
  puVar3 = *(undefined4 **)(lVar5 + 0x30);
joined_r0x00fca12c:
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined8 *)(lVar5 + 0x30) = 0;
    return;
  }
  puVar8 = *(undefined4 **)(puVar3 + 2);
  iVar2 = (*(code *)PTR_close_0141c050)(*puVar3);
  if (iVar2 != 0) {
    if (param_1 == 0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = *(undefined4 **)(param_1 + 0x38);
    }
    puVar4 = (undefined4 *)__errno();
    puVar1 = &DAT_002bc31a;
    if (puVar7 != (undefined4 *)0x0) {
      puVar1 = puVar7;
    }
    FUN_00fb2bac(0x100a,"os_unix.c:%d: (%d) %s(%s) - %s",0x6820,*puVar4,"close",puVar1,&DAT_002bc31a
                );
  }
  if (DAT_0141bbd8 != 0) goto code_r0x00fca1d0;
  pcVar6 = DAT_0141bc08;
  goto LAB_00fca168;
code_r0x00fca1d0:
  if (DAT_0146b5c8 != (undefined4 *)0x0) {
    (*DAT_0141bc60)();
  }
  iVar2 = (*DAT_0141bc18)(puVar3);
  DAT_0146b520 = DAT_0146b520 - iVar2;
  DAT_0146b568 = DAT_0146b568 + -1;
  (*DAT_0141bc08)(puVar3);
  puVar3 = puVar8;
  if (DAT_0146b5c8 != (undefined4 *)0x0) {
    puVar3 = DAT_0146b5c8;
    pcVar6 = DAT_0141bc70;
LAB_00fca168:
    (*pcVar6)(puVar3);
    puVar3 = puVar8;
  }
  goto joined_r0x00fca12c;
}


// rea decompile_all
// name: FUN_01048d30
// address: 0x1048d30
// body: available
// range: 0x1048d30-0x1048ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01048d30(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x80);
  iVar1 = FUN_00fbb07c(plVar5,1);
  if (iVar1 == 0) {
    puVar3 = (undefined8 *)plVar5[0xd];
    if ((*(ushort *)(puVar3 + 1) & 0x2460) == 0) {
      *puVar3 = param_2;
      *(undefined2 *)(puVar3 + 1) = 4;
    }
    else {
      FUN_00fdcfdc(puVar3,param_2);
    }
    if (*(long *)(*plVar5 + 0x18) != 0) {
      (*DAT_0141bc70)();
    }
  }
  plVar5 = *(long **)(param_1 + 0x80);
  iVar1 = FUN_00fbb07c(plVar5,2);
  if (iVar1 == 0) {
    lVar4 = plVar5[0xd];
    if ((*(ushort *)(lVar4 + 0x40) & 0x2460) == 0) {
      *(undefined8 *)(lVar4 + 0x38) = param_3;
      *(undefined2 *)(lVar4 + 0x40) = 4;
    }
    else {
      FUN_00fdcfdc(lVar4 + 0x38,param_3);
    }
    if (*(long *)(*plVar5 + 0x18) != 0) {
      (*DAT_0141bc70)();
    }
  }
  FUN_00fb8884(*(undefined8 *)(param_1 + 0x80));
  plVar5 = *(long **)(param_1 + 0x80);
  uVar2 = 0;
  if (plVar5 != (long *)0x0) {
    if (*(long *)(*plVar5 + 0x18) != 0) {
      (*DAT_0141bc60)();
    }
    uVar2 = FUN_00fb7710(plVar5);
    lVar4 = *plVar5;
    *(undefined4 *)(plVar5 + 0x12) = 0;
    *(undefined2 *)((long)plVar5 + 0x8a) = 0xff02;
    *(undefined4 *)((long)plVar5 + 0x44) = 0xbdf20da3;
    *(undefined4 *)((long)plVar5 + 0x7c) = 1;
    plVar5[0x10] = 0xffffffff;
    *(undefined4 *)((long)plVar5 + 0x9c) = 0;
    plVar5[0x19] = 0;
    if ((uVar2 == 0xc0a) || (*(char *)(lVar4 + 0x51) != '\0')) {
      FUN_00fd8828();
      uVar2 = 7;
      lVar4 = *(long *)(*plVar5 + 0x18);
    }
    else {
      uVar2 = *(uint *)(lVar4 + 0x48) & uVar2;
      lVar4 = *(long *)(lVar4 + 0x18);
    }
    if (lVar4 != 0) {
      (*DAT_0141bc70)();
    }
  }
  return uVar2;
}


// rea decompile_all
// name: FUN_010449b4
// address: 0x10449b4
// body: available
// range: 0x10449b4-0x1044b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010449b4(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if (*(int *)(param_2 + 0x14) == 0) {
    return 0;
  }
  plVar4 = *(long **)(param_1 + 0x68);
  lVar5 = *(long *)(param_2 + 8);
  iVar1 = FUN_00fbb07c(plVar4,1);
  if (lVar5 == 0) {
    if (iVar1 != 0) goto LAB_01044a44;
  }
  else {
    if (iVar1 != 0) goto LAB_01044a44;
    plVar3 = (long *)plVar4[0xd];
    if ((*(ushort *)(plVar3 + 1) & 0x2460) == 0) {
      *plVar3 = lVar5;
      *(undefined2 *)(plVar3 + 1) = 4;
    }
    else {
      FUN_00fdcfdc(plVar3,lVar5);
    }
  }
  if (*(long *)(*plVar4 + 0x18) != 0) {
    (*DAT_0141bc70)();
  }
LAB_01044a44:
  FUN_00fbadfc(plVar4,2,*(undefined8 *)(param_2 + 0x18),*(undefined4 *)(param_1 + 0x20),0,0);
  FUN_00fb8884(plVar4);
  *(undefined4 *)(param_2 + 0x14) = 0;
  uVar2 = 0;
  if (plVar4 != (long *)0x0) {
    if (*(long *)(*plVar4 + 0x18) != 0) {
      (*DAT_0141bc60)();
    }
    uVar2 = FUN_00fb7710(plVar4);
    lVar5 = *plVar4;
    *(undefined4 *)(plVar4 + 0x12) = 0;
    *(undefined2 *)((long)plVar4 + 0x8a) = 0xff02;
    *(undefined4 *)((long)plVar4 + 0x44) = 0xbdf20da3;
    *(undefined4 *)((long)plVar4 + 0x7c) = 1;
    plVar4[0x10] = 0xffffffff;
    *(undefined4 *)((long)plVar4 + 0x9c) = 0;
    plVar4[0x19] = 0;
    if ((uVar2 == 0xc0a) || (*(char *)(lVar5 + 0x51) != '\0')) {
      FUN_00fd8828();
      uVar2 = 7;
      lVar5 = *(long *)(*plVar4 + 0x18);
    }
    else {
      uVar2 = *(uint *)(lVar5 + 0x48) & uVar2;
      lVar5 = *(long *)(lVar5 + 0x18);
    }
    if (lVar5 != 0) {
      (*DAT_0141bc70)();
    }
  }
  if ((*(long *)(param_2 + 8) == 0) && (uVar2 == 0)) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
    *(long *)(param_2 + 8) = lVar5;
    param_1 = param_1 + (lVar5 % 0x61) * 8;
    *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(param_1 + 0xa8);
    *(long *)(param_1 + 0xa8) = param_2;
  }
  return uVar2;
}


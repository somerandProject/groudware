// rea decompile_all
// name: FUN_01044b70
// address: 0x1044b70
// body: available
// range: 0x1044b70-0x1044d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01044b70(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
  *param_3 = 0;
  plVar6 = *(long **)(param_1 + 0x78);
  iVar1 = FUN_00fbb07c(plVar6,1);
  if (iVar1 == 0) {
    puVar3 = (undefined8 *)plVar6[0xd];
    if ((*(ushort *)(puVar3 + 1) & 0x2460) == 0) {
      *puVar3 = param_2;
      *(undefined2 *)(puVar3 + 1) = 4;
    }
    else {
      FUN_00fdcfdc(puVar3,param_2);
    }
    if (*(long *)(*plVar6 + 0x18) != 0) {
      (*DAT_0141bc70)();
    }
  }
  iVar1 = FUN_00fb8884(*(undefined8 *)(param_1 + 0x78));
  plVar6 = *(long **)(param_1 + 0x78);
  if (iVar1 == 100) {
    uVar4 = FUN_00fba388(plVar6,0);
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = uVar4;
    }
    uVar2 = FUN_01044ecc(param_1,uVar4,0,param_3);
    plVar6 = *(long **)(param_1 + 0x78);
    if (plVar6 == (long *)0x0) {
      return uVar2;
    }
    if (*(long *)(*plVar6 + 0x18) != 0) {
      (*DAT_0141bc60)();
    }
    iVar1 = FUN_00fb7710(plVar6);
    lVar5 = *plVar6;
    *(undefined4 *)(plVar6 + 0x12) = 0;
    *(undefined2 *)((long)plVar6 + 0x8a) = 0xff02;
    *(undefined4 *)((long)plVar6 + 0x44) = 0xbdf20da3;
    *(undefined4 *)((long)plVar6 + 0x7c) = 1;
    plVar6[0x10] = 0xffffffff;
    *(undefined4 *)((long)plVar6 + 0x9c) = 0;
    plVar6[0x19] = 0;
    if ((iVar1 == 0xc0a) || (*(char *)(lVar5 + 0x51) != '\0')) {
      FUN_00fd8828();
      lVar5 = *(long *)(*plVar6 + 0x18);
      goto joined_r0x01044d58;
    }
  }
  else {
    if (plVar6 == (long *)0x0) {
      return 0;
    }
    if (*(long *)(*plVar6 + 0x18) != 0) {
      (*DAT_0141bc60)();
    }
    uVar2 = FUN_00fb7710(plVar6);
    lVar5 = *plVar6;
    *(undefined4 *)(plVar6 + 0x12) = 0;
    *(undefined2 *)((long)plVar6 + 0x8a) = 0xff02;
    *(undefined4 *)((long)plVar6 + 0x44) = 0xbdf20da3;
    *(undefined4 *)((long)plVar6 + 0x7c) = 1;
    plVar6[0x10] = 0xffffffff;
    *(undefined4 *)((long)plVar6 + 0x9c) = 0;
    plVar6[0x19] = 0;
    if ((uVar2 == 0xc0a) || (*(char *)(lVar5 + 0x51) != '\0')) {
      FUN_00fd8828();
      uVar2 = 7;
      lVar5 = *(long *)(*plVar6 + 0x18);
      goto joined_r0x01044d58;
    }
    uVar2 = *(uint *)(lVar5 + 0x48) & uVar2;
  }
  lVar5 = *(long *)(lVar5 + 0x18);
joined_r0x01044d58:
  if (lVar5 != 0) {
    (*DAT_0141bc70)();
  }
  return uVar2;
}


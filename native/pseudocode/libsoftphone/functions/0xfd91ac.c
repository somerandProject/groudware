// rea decompile_all
// name: FUN_00fd91ac
// address: 0xfd91ac
// body: available
// range: 0xfd91ac-0xfd93ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd91ac(long param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  if (DAT_0146b9d0 != (code *)0x0) {
    (*DAT_0146b9d0)();
  }
  iVar5 = *(int *)(param_1 + 0x28);
  if (0 < iVar5) {
    lVar6 = 0;
    lVar7 = 8;
    do {
      lVar4 = *(long *)(*(long *)(param_1 + 0x20) + lVar7);
      if (((lVar4 != 0) && (*(char *)(lVar4 + 0x11) != '\0')) &&
         (*(int *)(lVar4 + 0x14) = *(int *)(lVar4 + 0x14) + 1, *(char *)(lVar4 + 0x12) == '\0')) {
        FUN_00fd3bb8();
        iVar5 = *(int *)(param_1 + 0x28);
      }
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 0x20;
    } while (lVar6 < iVar5);
  }
  if ((*(byte *)(param_1 + 0x2c) >> 1 & 1) == 0) {
    bVar3 = true;
  }
  else {
    bVar3 = *(char *)(param_1 + 0xa1) != '\0';
  }
  if (iVar5 < 1) {
    bVar2 = false;
  }
  else {
    lVar6 = 0;
    bVar2 = false;
    lVar7 = 8;
    do {
      lVar4 = *(long *)(*(long *)(param_1 + 0x20) + lVar7);
      if (lVar4 != 0) {
        if (*(char *)(lVar4 + 0x10) == '\x02') {
          bVar2 = true;
        }
        FUN_00fb6e70(lVar4,param_2,bVar3);
        iVar5 = *(int *)(param_1 + 0x28);
      }
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 0x20;
    } while (lVar6 < iVar5);
  }
  FUN_00fdb0a8(param_1,0x88);
  if (DAT_0146b9d8 != (code *)0x0) {
    (*DAT_0146b9d8)();
  }
  if (((*(byte *)(param_1 + 0x2c) >> 1 & 1) != 0) && (*(char *)(param_1 + 0xa1) == '\0')) {
    for (lVar6 = *(long *)(param_1 + 8); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x58)) {
      *(ushort *)(lVar6 + 0x8c) = *(ushort *)(lVar6 + 0x8c) | 8;
    }
    FUN_00fb6080(param_1);
  }
  iVar5 = *(int *)(param_1 + 0x28);
  if (0 < iVar5) {
    lVar6 = 0;
    lVar7 = 8;
    do {
      lVar4 = *(long *)(*(long *)(param_1 + 0x20) + lVar7);
      if (((lVar4 != 0) && (*(char *)(lVar4 + 0x11) != '\0')) &&
         (iVar1 = *(int *)(lVar4 + 0x14) + -1, *(int *)(lVar4 + 0x14) = iVar1, iVar1 == 0)) {
        FUN_00fd3ca0();
        iVar5 = *(int *)(param_1 + 0x28);
      }
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 0x20;
    } while (lVar6 < iVar5);
  }
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfeffffff;
  if ((*(code **)(param_1 + 0x100) != (code *)0x0) &&
     ((bVar2 || (*(char *)(param_1 + 0x4f) == '\0')))) {
                    /* WARNING: Could not recover jumptable at 0x00fd932c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x100))(*(undefined8 *)(param_1 + 0xf8));
    return;
  }
  return;
}


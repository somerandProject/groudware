// rea decompile_all
// name: FUN_01007bbc
// address: 0x1007bbc
// body: available
// range: 0x1007bbc-0x1007d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_01007bbc(undefined8 param_1,undefined8 *param_2,long *param_3,undefined8 param_4,
            undefined1 param_5)

{
  undefined1 *__dest;
  undefined1 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  
  puVar1 = (undefined1 *)FUN_00fb9b4c(param_1,(ulong)*(uint *)(param_2 + 1) + 0x49);
  if (puVar1 == (undefined1 *)0x0) {
    if (param_3 != (long *)0x0) {
      if (0 < (int)param_3[1]) {
        lVar7 = 0;
        lVar8 = 0;
        do {
          FUN_00faf0e0(param_1,*(undefined8 *)(*param_3 + lVar7));
          lVar8 = lVar8 + 1;
          lVar7 = lVar7 + 0x10;
        } while (lVar8 < (int)param_3[1]);
      }
      FUN_00faf0e0(param_1,*param_3);
      FUN_00faf0e0(param_1,param_3);
    }
    goto LAB_01007d04;
  }
  __dest = puVar1 + 0x48;
  memcpy(__dest,(void *)*param_2,(ulong)*(uint *)(param_2 + 1));
  bVar3 = puVar1[0x48];
  if (bVar3 < 0x5b) {
    if ((bVar3 == 0x22) || (bVar3 == 0x27)) goto LAB_01007c9c;
  }
  else {
    if (bVar3 != 0x60) {
      if (bVar3 != 0x5b) goto LAB_01007cdc;
      bVar3 = 0x5d;
    }
LAB_01007c9c:
    uVar4 = 0;
    uVar5 = 1;
    while( true ) {
      bVar6 = __dest[(int)uVar5];
      if ((__dest[(int)uVar5] == bVar3) &&
         (uVar5 = (long)(int)uVar5 + 1, bVar6 = bVar3, __dest[uVar5] != bVar3)) break;
      __dest[uVar4] = bVar6;
      uVar4 = uVar4 + 1;
      uVar5 = (ulong)((int)uVar5 + 1);
    }
    __dest[uVar4 & 0xffffffff] = 0;
  }
LAB_01007cdc:
  *(undefined1 **)(puVar1 + 0x18) = __dest;
  *puVar1 = 0x6c;
  uVar2 = FUN_010112d8(param_1,param_4,1);
  *(long **)(puVar1 + 0x30) = param_3;
  *(undefined8 *)(puVar1 + 0x10) = uVar2;
  puVar1[1] = param_5;
LAB_01007d04:
  FUN_00ff1740(param_1,param_4,1);
  return puVar1;
}


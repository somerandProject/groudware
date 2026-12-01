// rea decompile_all
// name: FUN_011c0628
// address: 0x11c0628
// body: available
// range: 0x11c0628-0x11c08b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011c0628(long param_1,long param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  char *pcVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  uint local_58;
  undefined1 *local_50;
  undefined4 local_48;
  
  uVar3 = *(uint *)(param_2 + 0x88);
  pcVar7 = *(char **)(param_2 + 0x80);
  if (uVar3 == 0) {
    uVar10 = 0;
LAB_011c0678:
    uVar9 = (uint)uVar10;
    if (uVar9 == uVar3) goto LAB_011c0680;
    local_50 = *(undefined1 **)(pcVar7 + (long)(int)uVar9 * 0x18 + 8);
    local_48 = *(undefined4 *)(pcVar7 + (long)(int)uVar9 * 0x18 + 0x10);
    iVar4 = FUN_011cafd4(param_1 + 0x28,&local_50);
    if (iVar4 == *(int *)(param_1 + 0x30)) {
      local_50 = *(undefined1 **)(pcVar7 + (long)(int)uVar9 * 0x18 + 8);
      local_48 = *(undefined4 *)(pcVar7 + (long)(int)uVar9 * 0x18 + 0x10);
      FUN_0121c414(&local_60,&local_50);
      puVar1 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        puVar1 = local_60;
      }
      if (local_58 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        do {
          if (*(char *)((long)puVar1 + uVar10) == '.') goto LAB_011c0854;
          uVar10 = uVar10 + 1;
        } while (local_58 != uVar10);
        uVar10 = (ulong)local_58;
      }
LAB_011c0854:
      local_68 = 1;
      local_70 = &DAT_002874cf;
                    /* try { // try from 011c0868 to 011c0877 has its CatchHandler @ 011c08b8 */
      FUN_0121d1b8(&local_60,0,uVar10,&local_70);
                    /* try { // try from 011c0878 to 011c0883 has its CatchHandler @ 011c08b4 */
      iVar5 = FUN_011cb17c(param_1 + 0x28,&local_60);
      iVar4 = *(int *)(param_1 + 0x30);
      lVar8 = *(long *)(param_1 + 0x28);
      FUN_0121c4d4(&local_60);
      if (iVar5 == iVar4) goto LAB_011c0680;
      lVar8 = lVar8 + (long)iVar5 * 0x18;
      uVar2 = *(undefined8 *)(lVar8 + 8);
      lVar8 = *(long *)(lVar8 + 0x10);
    }
    else {
      lVar8 = *(long *)(param_1 + 0x28) + (long)iVar4 * 0x18;
      uVar2 = *(undefined8 *)(lVar8 + 8);
      lVar8 = *(long *)(lVar8 + 0x10);
    }
  }
  else {
    uVar10 = 0;
    pcVar11 = pcVar7;
    do {
      if (*pcVar11 == '\0') goto LAB_011c0678;
      uVar10 = uVar10 + 1;
      pcVar11 = pcVar11 + 0x18;
    } while (uVar3 != uVar10);
LAB_011c0680:
    local_50 = &DAT_002874cf;
    local_48 = 1;
    uVar3 = FUN_011cb388((long *)(param_1 + 0x28),&local_50);
    if (uVar3 == *(uint *)(param_1 + 0x30)) {
      if (uVar3 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        puVar13 = (undefined8 *)(*(long *)(param_1 + 0x28) + 8);
        do {
          uVar6 = FUN_011afb90(*puVar13);
          if ((uVar6 & 1) != 0) goto LAB_011c07ac;
          uVar10 = uVar10 + 1;
          puVar13 = puVar13 + 3;
        } while (uVar3 != uVar10);
        uVar10 = (ulong)uVar3;
      }
LAB_011c07ac:
      if ((int)uVar10 == *(int *)(param_1 + 0x30)) goto LAB_011c082c;
      lVar8 = *(long *)(param_1 + 0x28) + (long)(int)uVar10 * 0x18;
      uVar2 = *(undefined8 *)(lVar8 + 8);
      lVar8 = *(long *)(lVar8 + 0x10);
    }
    else {
      lVar8 = *(long *)(param_1 + 0x28) + (long)(int)uVar3 * 0x18;
      uVar2 = *(undefined8 *)(lVar8 + 8);
      lVar8 = *(long *)(lVar8 + 0x10);
    }
  }
  if (lVar8 != 0) {
    FUN_013a0a00(1,lVar8 + 8);
  }
  plVar12 = *(long **)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = uVar2;
  *(long *)(param_1 + 0xa8) = lVar8;
  if ((plVar12 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar12 + 1), iVar4 == 1)) {
                    /* try { // try from 011c0800 to 011c0807 has its CatchHandler @ 011c08cc */
    (**(code **)(*plVar12 + 0x10))(plVar12);
    iVar4 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
    if (iVar4 == 1) {
      (**(code **)(*plVar12 + 8))(plVar12);
    }
  }
LAB_011c082c:
  return *(long *)(param_1 + 0xa0) != 0;
}


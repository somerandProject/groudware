// rea decompile_all
// name: FUN_00c17b14
// address: 0xc17b14
// body: available
// range: 0xc17b14-0xc17ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c17b14(long param_1)

{
  bool bVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *local_80;
  uint local_78;
  undefined1 auStack_70 [8];
  long *local_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined1 *local_38;
  
  FUN_0132c734(auStack_70);
  uVar2 = *(uint *)(param_1 + 0x118);
  puVar7 = *(undefined8 **)(param_1 + 0x110);
  local_80 = puVar7;
  local_78 = uVar2;
  local_38 = auStack_70;
  if (1 < (int)uVar2) {
    iVar5 = (uVar2 >> 1) - 1;
    do {
                    /* try { // try from 00c17b64 to 00c17b73 has its CatchHandler @ 00c17cd4 */
      FUN_00c1d0b8(&local_80,iVar5,&local_38);
      iVar5 = iVar5 + -1;
    } while (iVar5 != -1);
    uVar8 = (ulong)(uVar2 - 1);
    uVar11 = *puVar7;
    puVar9 = puVar7 + (long)(int)(uVar2 - 1) * 7;
    uVar3 = *(undefined2 *)(puVar9 + 1);
    *puVar7 = *puVar9;
    *puVar9 = uVar11;
    uVar4 = *(undefined2 *)(puVar7 + 1);
    *(undefined2 *)(puVar7 + 1) = uVar3;
    *(undefined2 *)(puVar9 + 1) = uVar4;
    uVar11 = puVar7[2];
    puVar7[2] = puVar9[2];
    puVar9[2] = uVar11;
    FUN_0121c688(puVar7 + 3,puVar9 + 3);
    FUN_0121c688(puVar7 + 5,puVar9 + 5);
    if (2 < (int)uVar2) {
      do {
        local_58 = (undefined4)uVar8;
                    /* try { // try from 00c17bf0 to 00c17bff has its CatchHandler @ 00c17cd0 */
        local_60 = puVar7;
        FUN_00c1d0b8(&local_60,0,&local_38);
        uVar3 = *(undefined2 *)(puVar7 + 1);
        uVar12 = *puVar7;
        puVar9 = puVar7 + (uVar8 - 1 & 0xffffffff) * 7;
        uVar6 = puVar9[2];
        uVar10 = *puVar9;
        *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(puVar9 + 1);
        uVar11 = puVar7[2];
        *(undefined2 *)(puVar9 + 1) = uVar3;
        puVar7[2] = uVar6;
        *puVar7 = uVar10;
        *puVar9 = uVar12;
        puVar9[2] = uVar11;
        FUN_0121c688(puVar7 + 3,puVar9 + 3);
        FUN_0121c688(puVar7 + 5,puVar9 + 5);
        bVar1 = 2 < uVar8;
        uVar8 = uVar8 - 1;
      } while (bVar1);
    }
  }
  if ((local_68 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar5 == 1)) {
                    /* try { // try from 00c17c84 to 00c17c8b has its CatchHandler @ 00c17ccc */
    (**(code **)(*local_68 + 0x10))(local_68);
    iVar5 = FUN_013a0a00(0xffffffff,(long)local_68 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*local_68 + 8))(local_68);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0109afe8
// address: 0x109afe8
// body: available
// range: 0x109afe8-0x109b0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0109afe8(undefined8 *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 local_40;
  undefined8 uStack_38;
  
  bVar4 = *param_2;
  do {
    if (bVar4 == 0) {
      return 1;
    }
    puVar8 = (undefined4 *)*param_1;
    if (puVar8[6] == 0) {
      return 0;
    }
    uVar6 = *(uint *)((long)param_1 + 0xc);
    if (uVar6 == 0) {
      uVar6 = puVar8[1];
      *(uint *)((long)param_1 + 0xc) = uVar6;
    }
    if (uVar6 != bVar4) {
      bVar4 = *param_2;
      uVar6 = bVar4 ^ 0x20;
      if (0x19 < bVar4 - 0x61) {
        uVar6 = (uint)bVar4;
      }
      if (puVar8[6] == 0) {
        return 0;
      }
      uVar7 = *(uint *)((long)param_1 + 0xc);
      if (uVar7 == 0) {
        uVar7 = puVar8[1];
        *(uint *)((long)param_1 + 0xc) = uVar7;
      }
      if (uVar7 != uVar6) {
        return 0;
      }
    }
    iVar2 = puVar8[2];
    iVar3 = puVar8[6];
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    iVar1 = iVar3;
    if (iVar2 <= iVar3) {
      iVar1 = iVar2;
    }
    puVar8[6] = iVar3 - iVar1;
    *(long *)(puVar8 + 4) = *(long *)(puVar8 + 4) + (long)iVar1;
    uStack_38 = *(undefined8 *)(puVar8 + 6);
    local_40 = *(undefined8 *)(puVar8 + 4);
    puVar8[1] = *puVar8;
    uVar5 = FUN_012238e0(puVar8 + 1,&local_40);
    puVar8[2] = uVar5;
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    bVar4 = param_2[1];
    param_2 = param_2 + 1;
  } while( true );
}


// rea decompile_all
// name: FUN_009689e4
// address: 0x9689e4
// body: available
// range: 0x9689e4-0x968c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009689e4(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  plVar1 = (long *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x70) = 1;
  iVar4 = FUN_00969ed0(plVar1,param_3);
  if (iVar4 == *(int *)(param_1 + 0x20)) {
LAB_00968a3c:
    local_88 = 0x1c;
    local_90 = "Cache entry created for %{}\n";
    FUN_00652d10(&local_80,&local_90,param_3);
    local_70 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_70 = local_80;
    }
    local_68 = (undefined4)local_78;
                    /* try { // try from 00968a78 to 00968a7f has its CatchHandler @ 00968c14 */
    FUN_00c30fe4(&local_70);
  }
  else {
    lVar10 = *plVar1;
    lVar2 = lVar10 + (long)iVar4 * 0x60 + 0x40;
    uVar5 = FUN_01080c40(lVar2,param_2 + 0x30);
    if ((uVar5 & 1) != 0) {
      lVar6 = lVar10 + (long)iVar4 * 0x60;
      iVar3 = *(int *)(lVar6 + 0x58);
      if (iVar3 == *(int *)(param_2 + 0x48)) {
        lVar9 = (long)iVar3 * 0x10;
        lVar11 = (long)iVar3 + 1;
        puVar7 = (undefined4 *)(*(long *)(param_2 + 0x40) + lVar9 + -8);
        puVar8 = (undefined4 *)(*(long *)(lVar6 + 0x50) + lVar9 + -8);
        do {
          lVar11 = lVar11 + -1;
          if (lVar11 == 0) goto LAB_00968a3c;
          local_68 = *puVar8;
          local_80 = &DAT_002bc31a;
          if (*(undefined4 **)(puVar7 + -2) != (undefined4 *)0x0) {
            local_80 = *(undefined4 **)(puVar7 + -2);
          }
          local_70 = &DAT_002bc31a;
          if (*(undefined4 **)(puVar8 + -2) != (undefined4 *)0x0) {
            local_70 = *(undefined4 **)(puVar8 + -2);
          }
          local_78 = CONCAT44(local_78._4_4_,*puVar7);
          uVar5 = FUN_01233744(&local_70,&local_80);
          puVar7 = puVar7 + -4;
          puVar8 = puVar8 + -4;
        } while ((uVar5 & 1) != 0);
      }
    }
    local_88 = 0x1c;
    local_90 = "Cache entry updated for %{}\n";
    FUN_00652d10(&local_80,&local_90,param_3);
    local_70 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_70 = local_80;
    }
    local_68 = (undefined4)local_78;
                    /* try { // try from 00968b78 to 00968b7f has its CatchHandler @ 00968c10 */
    FUN_00c30fe4(&local_70);
    FUN_0121c4d4(&local_80);
    local_80 = (undefined4 *)((long)&local_78 + 4);
    local_78 = 0;
                    /* try { // try from 00968ba4 to 00968baf has its CatchHandler @ 00968c0c */
    FUN_010816cc(lVar2,&local_80,*(undefined4 *)(lVar10 + (long)iVar4 * 0x60 + 0x58));
    local_70 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_70 = local_80;
    }
    local_68 = (undefined4)local_78;
                    /* try { // try from 00968bc8 to 00968bcf has its CatchHandler @ 00968c08 */
    FUN_012342e4(&local_70);
  }
  FUN_0121c4d4(&local_80);
  FUN_0096a034(plVar1,param_3,param_2);
  return;
}


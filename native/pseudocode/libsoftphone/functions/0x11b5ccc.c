// rea decompile_all
// name: FUN_011b5ccc
// address: 0x11b5ccc
// body: available
// range: 0x11b5ccc-0x11b5eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011b5ccc(long param_1,long *param_2,long *param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  long lVar10;
  long local_40;
  int local_38;
  ushort local_14 [2];
  
  if (*(int *)(param_1 + 0xc4) == 1) {
    if (0xc < (int)param_3[1]) {
      local_14[0] = 0;
      local_40 = *param_3 + 1;
      local_38 = 2;
                    /* try { // try from 011b5d1c to 011b5d2f has its CatchHandler @ 011b5ebc */
      FUN_01199c80(local_14,1,&local_40,0);
      uVar6 = 0x480d;
      local_40 = *param_3;
      lVar10 = 0xd;
      puVar5 = (undefined1 *)(local_40 + 0xb);
      puVar9 = (undefined1 *)(local_40 + 0xc);
      goto LAB_011b5d9c;
    }
LAB_011b5de8:
    uVar6 = 0xff;
    iVar7 = 0xff;
  }
  else {
    if ((int)param_3[1] < 5) goto LAB_011b5de8;
    local_14[0] = 0;
    local_40 = *param_3 + 1;
    local_38 = 2;
                    /* try { // try from 011b5d70 to 011b5d7f has its CatchHandler @ 011b5eb4 */
    FUN_01199c80(local_14,*(int *)(param_1 + 0xc4),&local_40,0);
    uVar6 = 0x4805;
    local_40 = *param_3;
    lVar10 = 5;
    puVar5 = (undefined1 *)(local_40 + 3);
    puVar9 = (undefined1 *)(local_40 + 4);
LAB_011b5d9c:
    uVar3 = local_14[0] >> 8;
    lVar10 = (ulong)CONCAT11(*puVar5,*puVar9) + lVar10;
    uVar4 = (uint)lVar10;
    if (uVar4 <= uVar6) {
      if (*(char *)(param_1 + 0xcc) == '\0') {
        uVar2 = *(ushort *)(param_1 + 200) & 0xff;
        iVar7 = 0x1000000;
        if ((local_14[0] & 0xff) < uVar2) {
          iVar7 = -0x1000000;
        }
        if (uVar2 == (local_14[0] & 0xff)) {
          uVar2 = *(ushort *)(param_1 + 200) >> 8;
          iVar8 = 0x1000000;
          if (uVar3 < uVar2) {
            iVar8 = -0x1000000;
          }
          iVar7 = 0;
          if (uVar2 != uVar3) {
            iVar7 = iVar8;
          }
        }
        if (0xffffff < iVar7) goto LAB_011b5e2c;
      }
      else if ((ushort)(local_14[0] & 0xff | uVar3 << 8) != *(ushort *)(param_1 + 0xca)) {
LAB_011b5e2c:
        iVar7 = 0x46;
        goto LAB_011b5e30;
      }
      iVar7 = (int)param_3[1] - uVar4;
      if ((int)uVar4 <= (int)param_3[1]) {
        local_40 = local_40 + lVar10;
        local_38 = iVar7;
                    /* try { // try from 011b5e5c to 011b5e67 has its CatchHandler @ 011b5eac */
        FUN_0070e558(param_2,&local_40);
        uVar6 = 0xff;
        iVar7 = (int)param_3[1] - iVar7;
        *(int *)(param_3 + 1) = iVar7;
        lVar10 = *param_2;
        *param_2 = *param_3;
        *param_3 = lVar10;
        lVar10 = param_2[1];
        *(int *)(param_2 + 1) = iVar7;
        iVar7 = 0xff;
        *(int *)(param_3 + 1) = (int)lVar10;
        uVar1 = *(undefined4 *)((long)param_2 + 0xc);
        *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
        *(undefined4 *)((long)param_3 + 0xc) = uVar1;
        goto LAB_011b5e38;
      }
      goto LAB_011b5de8;
    }
    iVar7 = 0x32;
LAB_011b5e30:
    uVar6 = 2;
  }
  *(undefined4 *)(param_2 + 1) = 0;
LAB_011b5e38:
  return uVar6 | iVar7 << 8;
}


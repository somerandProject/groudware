// rea decompile_all
// name: FUN_011a6b9c
// address: 0x11a6b9c
// body: available
// range: 0x11a6b9c-0x11a6dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a6b9c(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_30 [4];
  
  FUN_011a7004(local_30,param_2,param_3);
  *(undefined8 *)((long)param_1 + 0xa3) = 0;
  *(undefined8 *)((long)param_1 + 0x9b) = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 011a6be0 to 011a6be7 has its CatchHandler @ 011a6dcc */
  FUN_011a1b78(param_1,local_30[0]);
  if (local_30[0] != 0) {
    uVar8 = 0;
    iVar7 = 0;
    puVar11 = (undefined8 *)(((long)param_1 + 0xbU & 0xfffffffffffffff8) + 0x10);
    do {
      if (*(char *)(((ulong)local_30 | 4) + uVar8) == '\x16') {
        uVar3 = *(undefined4 *)(puVar11 + -2);
        *(undefined4 *)(puVar11 + -2) = *(undefined4 *)(param_2 + (long)iVar7 * 6 + 2);
        *(undefined4 *)(param_2 + (long)iVar7 * 6 + 2) = uVar3;
        uVar3 = *(undefined4 *)(puVar11 + -1);
        *(undefined4 *)(puVar11 + -1) = *(undefined4 *)(param_2 + (long)iVar7 * 6 + 3);
        *(undefined4 *)(param_2 + (long)iVar7 * 6 + 3) = uVar3;
        uVar5 = *(undefined1 *)((long)puVar11 + -4);
        *(undefined1 *)((long)puVar11 + -4) =
             *(undefined1 *)((long)param_2 + (long)iVar7 * 0x30 + 0x1c);
        *(undefined1 *)((long)param_2 + (long)iVar7 * 0x30 + 0x1c) = uVar5;
        uVar3 = *(undefined4 *)(puVar11 + 1);
        uVar13 = param_2[(long)iVar7 * 6 + 4];
        *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(param_2 + (long)iVar7 * 6 + 5);
        uVar12 = *puVar11;
        *(undefined4 *)(param_2 + (long)iVar7 * 6 + 5) = uVar3;
        uVar3 = *(undefined4 *)((long)param_2 + (long)iVar7 * 0x30 + 0x2c);
        *puVar11 = uVar13;
        uVar1 = *(undefined4 *)((long)puVar11 + 0xc);
        param_2[(long)iVar7 * 6 + 4] = uVar12;
        *(undefined4 *)((long)puVar11 + 0xc) = uVar3;
        *(undefined4 *)((long)param_2 + (long)iVar7 * 0x30 + 0x2c) = uVar1;
        iVar7 = iVar7 + 1;
      }
      else {
        uVar3 = *(undefined4 *)(puVar11 + -1);
        *(undefined4 *)(puVar11 + -1) = *(undefined4 *)(param_2 + 0x20);
        *(undefined4 *)(param_2 + 0x20) = uVar3;
        uVar5 = *(undefined1 *)((long)puVar11 + -4);
        *(undefined1 *)((long)puVar11 + -4) = *(undefined1 *)((long)param_2 + 0x104);
        *(undefined1 *)((long)param_2 + 0x104) = uVar5;
        uVar3 = *(undefined4 *)(puVar11 + 1);
        *(undefined1 *)(param_2 + 1) = 0;
        uVar13 = param_2[0x21];
        *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(param_2 + 0x22);
        uVar12 = *puVar11;
        *(undefined4 *)(param_2 + 0x22) = uVar3;
        uVar3 = *(undefined4 *)((long)param_2 + 0x114);
        *puVar11 = uVar13;
        uVar1 = *(undefined4 *)((long)puVar11 + 0xc);
        param_2[0x21] = uVar12;
        *(undefined4 *)((long)puVar11 + 0xc) = uVar3;
        *(undefined4 *)((long)param_2 + 0x114) = uVar1;
      }
      uVar8 = uVar8 + 1;
      puVar11 = puVar11 + 4;
    } while (uVar8 != local_30[0]);
    if (iVar7 != 0) {
      lVar9 = 0;
      lVar10 = 0;
      *param_2 = CONCAT44((int)((ulong)*param_2 >> 0x20) + iVar7,(int)*param_2 + iVar7);
      do {
        if (lVar10 < 5 - iVar7) {
          lVar6 = lVar9 + (long)iVar7 * 0x30;
          uVar3 = *(undefined4 *)((long)param_2 + lVar9 + 0x10);
          uVar1 = *(undefined4 *)((long)param_2 + lVar6 + 0x18);
          *(undefined4 *)((long)param_2 + lVar9 + 0x10) =
               *(undefined4 *)((long)param_2 + lVar6 + 0x10);
          uVar2 = *(undefined4 *)((long)param_2 + lVar9 + 0x18);
          *(undefined4 *)((long)param_2 + lVar6 + 0x10) = uVar3;
          uVar5 = *(undefined1 *)((long)param_2 + lVar6 + 0x1c);
          *(undefined4 *)((long)param_2 + lVar9 + 0x18) = uVar1;
          uVar4 = *(undefined1 *)((long)param_2 + lVar9 + 0x1c);
          *(undefined4 *)((long)param_2 + lVar6 + 0x18) = uVar2;
          uVar12 = *(undefined8 *)((long)param_2 + lVar6 + 0x20);
          *(undefined1 *)((long)param_2 + lVar9 + 0x1c) = uVar5;
          uVar13 = *(undefined8 *)((long)param_2 + lVar9 + 0x20);
          uVar14 = *(undefined8 *)((long)param_2 + lVar6 + 0x28);
          *(undefined1 *)((long)param_2 + lVar6 + 0x1c) = uVar4;
          uVar15 = *(undefined8 *)((long)param_2 + lVar9 + 0x28);
          *(undefined8 *)((long)param_2 + lVar9 + 0x20) = uVar12;
          *(undefined8 *)((long)param_2 + lVar6 + 0x20) = uVar13;
          uVar12 = *(undefined8 *)((long)param_2 + lVar6 + 0x30);
          *(undefined8 *)((long)param_2 + lVar9 + 0x28) = uVar14;
          uVar13 = *(undefined8 *)((long)param_2 + lVar9 + 0x30);
          *(undefined8 *)((long)param_2 + lVar6 + 0x28) = uVar15;
          uVar14 = *(undefined8 *)((long)param_2 + lVar6 + 0x38);
          uVar15 = *(undefined8 *)((long)param_2 + lVar9 + 0x38);
          *(undefined8 *)((long)param_2 + lVar9 + 0x30) = uVar12;
          *(undefined8 *)((long)param_2 + lVar6 + 0x30) = uVar13;
          *(undefined8 *)((long)param_2 + lVar9 + 0x38) = uVar14;
          *(undefined8 *)((long)param_2 + lVar6 + 0x38) = uVar15;
        }
        lVar10 = lVar10 + 1;
        lVar9 = lVar9 + 0x30;
      } while (lVar9 != 0xf0);
    }
  }
  return;
}


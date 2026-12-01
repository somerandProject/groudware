// rea decompile_all
// name: FUN_00c5d238
// address: 0xc5d238
// body: available
// range: 0xc5d238-0xc5d473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5d238(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined1 auStack_60 [16];
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    uVar5 = *param_4;
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0xb0);
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_4 + 1);
    *puVar4 = uVar5;
    uVar6 = param_4[8];
    uVar8 = param_4[0xb];
    uVar5 = param_4[10];
    uVar9 = param_4[5];
    uVar7 = param_4[4];
    uVar11 = param_4[7];
    uVar10 = param_4[6];
    puVar4[9] = param_4[9];
    puVar4[8] = uVar6;
    puVar4[0xb] = uVar8;
    puVar4[10] = uVar5;
    puVar4[5] = uVar9;
    puVar4[4] = uVar7;
    puVar4[7] = uVar11;
    puVar4[6] = uVar10;
    uVar11 = param_4[0xf];
    uVar10 = param_4[0xe];
    uVar6 = param_4[0x11];
    uVar8 = param_4[0x10];
    uVar5 = *(undefined8 *)((long)param_4 + 0x8c);
    uVar9 = param_4[0xd];
    uVar7 = param_4[0xc];
    *(undefined8 *)((long)puVar4 + 0x94) = *(undefined8 *)((long)param_4 + 0x94);
    *(undefined8 *)((long)puVar4 + 0x8c) = uVar5;
    puVar4[0xf] = uVar11;
    puVar4[0xe] = uVar10;
    puVar4[0x11] = uVar6;
    puVar4[0x10] = uVar8;
    puVar4[0xd] = uVar9;
    puVar4[0xc] = uVar7;
    uVar5 = param_4[2];
    puVar4[3] = param_4[3];
    puVar4[2] = uVar5;
    FUN_0121c350(puVar4 + 0x14,param_4 + 0x14,0,0x7fffffff);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar9 = param_4[0xf];
    uVar8 = param_4[0xe];
    uVar12 = param_4[0x10];
    uVar19 = *(undefined8 *)((long)param_4 + 0x94);
    uVar17 = *(undefined8 *)((long)param_4 + 0x8c);
    uStack_78 = (undefined4)param_4[0x11];
    uVar22 = param_4[7];
    uVar21 = param_4[6];
    uVar10 = param_4[9];
    uVar6 = param_4[8];
    local_74 = (undefined4)uVar17;
    uVar20 = param_4[0xb];
    uVar18 = param_4[10];
    uVar15 = param_4[0xd];
    uVar13 = param_4[0xc];
    uVar5 = *param_4;
    uVar16 = param_4[3];
    uVar14 = param_4[2];
    uVar11 = param_4[5];
    uVar7 = param_4[4];
    uVar2 = *(undefined4 *)(param_4 + 1);
    FUN_0121c350(auStack_60,param_4 + 0x14,0,0x7fffffff);
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0xb0);
    puVar4[0xf] = puVar4[-7];
    puVar4[0xe] = puVar4[-8];
    puVar4[0x11] = puVar4[-5];
    puVar4[0x10] = puVar4[-6];
    *(undefined8 *)((long)puVar4 + 0x94) = *(undefined8 *)((long)puVar4 + -0x1c);
    *(undefined8 *)((long)puVar4 + 0x8c) = *(undefined8 *)((long)puVar4 + -0x24);
    puVar4[7] = puVar4[-0xf];
    puVar4[6] = puVar4[-0x10];
    puVar4[9] = puVar4[-0xd];
    puVar4[8] = puVar4[-0xe];
    puVar4[0xb] = puVar4[-0xb];
    puVar4[10] = puVar4[-0xc];
    puVar4[0xd] = puVar4[-9];
    puVar4[0xc] = puVar4[-10];
    *puVar4 = puVar4[-0x16];
    puVar4[3] = puVar4[-0x13];
    puVar4[2] = puVar4[-0x14];
    puVar4[5] = puVar4[-0x11];
    puVar4[4] = puVar4[-0x12];
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar4 + -0x15);
                    /* try { // try from 00c5d378 to 00c5d383 has its CatchHandler @ 00c5d478 */
    FUN_0121c350(puVar4 + 0x14,puVar4 + -2,0,0x7fffffff);
    lVar3 = param_1[1];
    iVar1 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      local_48 = ~param_2 + iVar1;
      local_38 = (int)lVar3 + ~param_2;
      local_40 = *param_1 + (long)(int)param_2 * 0xb0;
      local_50 = local_40 + 0xb0;
                    /* try { // try from 00c5d3c8 to 00c5d3d3 has its CatchHandler @ 00c5d474 */
      FUN_00c5d48c(&local_50,&local_40);
    }
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0xb0);
    *(undefined4 *)(puVar4 + 1) = uVar2;
    *puVar4 = uVar5;
    puVar4[9] = uVar10;
    puVar4[8] = uVar6;
    puVar4[0xb] = uVar20;
    puVar4[10] = uVar18;
    puVar4[5] = uVar11;
    puVar4[4] = uVar7;
    puVar4[7] = uVar22;
    puVar4[6] = uVar21;
    *(undefined8 *)((long)puVar4 + 0x94) = uVar19;
    *(undefined8 *)((long)puVar4 + 0x8c) = uVar17;
    puVar4[0xf] = uVar9;
    puVar4[0xe] = uVar8;
    puVar4[0x11] = CONCAT44(local_74,uStack_78);
    puVar4[0x10] = uVar12;
    puVar4[0xd] = uVar15;
    puVar4[0xc] = uVar13;
    puVar4[3] = uVar16;
    puVar4[2] = uVar14;
                    /* try { // try from 00c5d434 to 00c5d43f has its CatchHandler @ 00c5d478 */
    FUN_0121cbc8(puVar4 + 0x14,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
  }
  return;
}


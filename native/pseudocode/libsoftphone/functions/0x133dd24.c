// rea decompile_all
// name: FUN_0133dd24
// address: 0x133dd24
// body: available
// range: 0x133dd24-0x133defb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133dd24(undefined8 param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  long lVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  double dVar12;
  undefined4 local_1070 [276];
  undefined4 local_c20;
  undefined4 local_4c8 [276];
  undefined4 local_78;
  
  fVar11 = 0.0;
  dVar12 = 0.0;
  lVar5 = 0x54;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  do {
    fVar6 = cosf((float)((dVar12 * 6.283185307) / 278.0));
    fVar6 = 0.5 - fVar6 * 0.5;
    *(float *)((long)param_2 + lVar5) = fVar6;
    lVar5 = lVar5 + 4;
    fVar11 = fVar11 + fVar6 * fVar6;
    dVar12 = dVar12 + 1.0;
  } while ((int)lVar5 != 0x4ac);
  *(undefined8 *)((long)param_2 + 0x4e4) = 0;
  *(undefined8 *)((long)param_2 + 0x4dc) = 0;
  *(undefined8 *)((long)param_2 + 0x4f4) = 0;
  *(undefined8 *)((long)param_2 + 0x4ec) = 0;
  *(undefined8 *)((long)param_2 + 0x4c4) = 0;
  *(undefined8 *)((long)param_2 + 0x4bc) = 0;
  *(undefined8 *)((long)param_2 + 0x4d4) = 0;
  *(undefined8 *)((long)param_2 + 0x4cc) = 0;
  *(undefined8 *)((long)param_2 + 0x4b4) = 0;
  *(undefined8 *)((long)param_2 + 0x4ac) = 0;
  fVar11 = 1.0 / SQRT(fVar11 * 512.0);
  lVar5 = 0;
  *(undefined4 *)((long)param_2 + 0x4fc) = 0;
  do {
    puVar1 = (undefined8 *)((long)param_2 + lVar5);
    lVar5 = lVar5 + 0x20;
    puVar1[1] = CONCAT44(fVar11 * (float)((ulong)puVar1[1] >> 0x20),fVar11 * (float)puVar1[1]);
    *puVar1 = CONCAT44(fVar11 * (float)((ulong)*puVar1 >> 0x20),fVar11 * (float)*puVar1);
    puVar1[3] = CONCAT44(fVar11 * (float)((ulong)puVar1[3] >> 0x20),fVar11 * (float)puVar1[3]);
    puVar1[2] = CONCAT44(fVar11 * (float)((ulong)puVar1[2] >> 0x20),fVar11 * (float)puVar1[2]);
  } while (lVar5 != 0x500);
  memset(local_1070,0,0x1000);
  lVar5 = 0;
  puVar4 = local_1070 + 2;
  do {
    puVar2 = (undefined4 *)((long)param_2 + lVar5 + 0x280);
    uVar3 = puVar2[1];
    lVar5 = lVar5 + 8;
    puVar4[-2] = *puVar2;
    *puVar4 = uVar3;
    puVar4 = puVar4 + 4;
  } while (lVar5 != 0x228);
  local_c20 = *(undefined4 *)(param_2 + 0x95);
  lVar5 = 0;
  puVar4 = local_4c8 + 2;
  do {
    puVar2 = (undefined4 *)((long)param_2 + lVar5 + 0x54);
    uVar3 = puVar2[1];
    lVar5 = lVar5 + 8;
    puVar4[-2] = *puVar2;
    *puVar4 = uVar3;
    puVar4 = puVar4 + 4;
  } while (lVar5 != 0x228);
  local_78 = *(undefined4 *)((long)param_2 + 0x27c);
  FUN_01337534(param_1,local_1070,param_3);
  lVar5 = 0;
  do {
    puVar1 = (undefined8 *)(param_3 + lVar5);
    uVar8 = puVar1[1];
    uVar7 = *puVar1;
    uVar10 = puVar1[3];
    uVar9 = puVar1[2];
    lVar5 = lVar5 + 0x20;
    puVar1[1] = puVar1[0x101];
    *puVar1 = puVar1[0x100];
    puVar1[3] = puVar1[0x103];
    puVar1[2] = puVar1[0x102];
    puVar1[0x101] = uVar8;
    puVar1[0x100] = uVar7;
    puVar1[0x103] = uVar10;
    puVar1[0x102] = uVar9;
  } while (lVar5 != 0x800);
  return;
}


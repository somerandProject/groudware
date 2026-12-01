// rea decompile_all
// name: FUN_00f0df80
// address: 0xf0df80
// body: available
// range: 0xf0df80-0xf0e20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0df80(long param_1,long param_2,undefined8 param_3,long param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_850 [1536];
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  float local_230 [2];
  undefined8 auStack_228 [11];
  undefined1 auStack_1d0 [400];
  
  uVar3 = *(uint *)(param_1 + 0x11e4);
  if (0 < (int)uVar3) {
    uVar4 = (ulong)(int)uVar3;
    if (uVar3 < 8) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar4 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(param_2 + 0x10);
      puVar8 = auStack_228 + 1;
      auVar11 = NEON_fmov(0x3f800000,4);
      uVar6 = uVar5;
      do {
        puVar2 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        puVar7 = puVar7 + 4;
        uVar6 = uVar6 - 8;
        puVar8[-1] = CONCAT44(auVar11._12_4_ / (float)((ulong)*puVar2 >> 0x20),
                              auVar11._8_4_ / (float)*puVar2);
        puVar8[-2] = CONCAT44(auVar11._4_4_ / (float)((ulong)uVar12 >> 0x20),
                              auVar11._0_4_ / (float)uVar12);
        puVar8[1] = CONCAT44(auVar11._12_4_ / (float)((ulong)uVar14 >> 0x20),
                             auVar11._8_4_ / (float)uVar14);
        *puVar8 = CONCAT44(auVar11._4_4_ / (float)((ulong)uVar13 >> 0x20),
                           auVar11._0_4_ / (float)uVar13);
        puVar8 = puVar8 + 4;
      } while (uVar6 != 0);
      if (uVar5 == uVar4) goto LAB_00f0e028;
    }
    do {
      uVar6 = uVar5 + 1;
      local_230[uVar5] = 1.0 / *(float *)(param_2 + uVar5 * 4);
      uVar5 = uVar6;
    } while ((long)uVar6 < (long)uVar4);
  }
LAB_00f0e028:
  if (*(char *)(param_1 + 0x12ad) == '\x02') {
    FUN_00f0f0c0(auStack_1d0,auStack_228 + 1,param_3,param_2 + 0xe4,
                 *(undefined4 *)(param_1 + 0x11ec));
    FUN_00f01d70(param_2 + 0x90,param_1 + 0x1294,param_1 + 0x12b0,param_1 + 0x1230,param_2 + 0x2c4,
                 auStack_1d0,auStack_228 + 1,*(undefined4 *)(param_1 + 0x11ec),
                 *(undefined4 *)(param_1 + 0x11e4),*(undefined4 *)(param_1 + 0x13f4));
    FUN_00f0e33c(param_1,param_2,param_5);
    FUN_00f0e210(auStack_850,param_4 + (long)*(int *)(param_1 + 0x1220) * -4,param_2 + 0x90,
                 param_2 + 0xe4,local_230,*(undefined4 *)(param_1 + 0x11ec),
                 *(undefined4 *)(param_1 + 0x11e4));
    iVar1 = *(int *)(param_1 + 0x1238);
  }
  else {
    if (0 < (int)uVar3) {
      uVar4 = (ulong)*(int *)(param_1 + 0x1220);
      uVar6 = (ulong)*(uint *)(param_1 + 0x11ec);
      lVar10 = 0;
      puVar9 = auStack_850;
      param_4 = param_4 + uVar4 * -4;
      do {
        FUN_00f0f63c(puVar9,param_4,(int)uVar4 + (int)uVar6);
        uVar6 = (ulong)*(int *)(param_1 + 0x11ec);
        uVar4 = (ulong)*(uint *)(param_1 + 0x1220);
        uVar3 = *(uint *)(param_1 + 0x11e4);
        lVar10 = lVar10 + 1;
        param_4 = param_4 + uVar6 * 4;
        puVar9 = puVar9 + (long)(int)(*(uint *)(param_1 + 0x1220) + *(int *)(param_1 + 0x11ec)) * 4;
      } while (lVar10 < (int)uVar3);
    }
    memset((void *)(param_2 + 0x90),0,
           -(ulong)(uVar3 * 5 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar3 * 5) << 2);
    *(undefined4 *)(param_2 + 0x2c4) = 0;
    *(undefined4 *)(param_1 + 0x1230) = 0;
    iVar1 = *(int *)(param_1 + 0x1238);
  }
  if (iVar1 == 0) {
    exp2((double)(*(float *)(param_2 + 0x2c4) / 3.0));
  }
  FUN_00f0e3bc(param_1,&local_250,auStack_850);
  FUN_00f01890(param_1,param_2 + 0x10,&local_250,(undefined8 *)(param_1 + 0x1194));
  FUN_00f0f500(param_2 + 0x2c8,auStack_850,param_2 + 0x10,param_2,*(undefined4 *)(param_1 + 0x11ec),
               *(undefined4 *)(param_1 + 0x11e4),*(undefined4 *)(param_1 + 0x1220));
  *(undefined8 *)(param_1 + 0x11ac) = uStack_238;
  *(undefined8 *)(param_1 + 0x11a4) = local_240;
  *(undefined8 *)(param_1 + 0x119c) = uStack_248;
  *(undefined8 *)(param_1 + 0x1194) = local_250;
  return;
}


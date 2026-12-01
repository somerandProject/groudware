// rea decompile_all
// name: FUN_00f0a8e4
// address: 0xf0a8e4
// body: available
// range: 0xf0a8e4-0xf0ab63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0a8e4(long param_1,long param_2,undefined8 param_3,long param_4,undefined4 param_5)

{
  void *__src;
  char *pcVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined1 auStack_724 [1536];
  undefined1 auStack_124 [64];
  undefined1 auStack_e4 [64];
  float local_a4 [17];
  
  iVar3 = *(int *)(param_1 + 0x11e8) + *(int *)(param_1 + 0x11f4) + *(int *)(param_1 + 0x11f0);
  param_4 = param_4 + (long)*(int *)(param_1 + 0x11f0) * -4;
  lVar6 = param_4 + (long)iVar3 * 4 + (long)*(int *)(param_1 + 0x11c4) * -4;
  FUN_00f0b610(auStack_724,lVar6,1,*(int *)(param_1 + 0x11f4));
  lVar5 = (long)*(int *)(param_1 + 0x11f4) * 4;
  uVar2 = *(int *)(param_1 + 0x11c4) + *(int *)(param_1 + 0x11f4) * -2;
  __src = (void *)(lVar6 + lVar5);
  memcpy(auStack_724 + lVar5,__src,-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2)
  ;
  uVar2 = *(int *)(param_1 + 0x11c4) + *(int *)(param_1 + 0x11f4) * -2;
  uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  FUN_00f0b610(auStack_724 + lVar5 + uVar4,(long)__src + uVar4,2);
  FUN_00f0b6cc(local_a4,auStack_724,*(undefined4 *)(param_1 + 0x11c4),*(int *)(param_1 + 0x1228) + 1
              );
  local_a4[0] = local_a4[0] + local_a4[0] * 0.001 + 1.0;
  fVar7 = (float)FUN_00f0de10(auStack_124,local_a4,*(undefined4 *)(param_1 + 0x1228));
  if (fVar7 <= 1.0) {
    fVar7 = 1.0;
  }
  *(float *)(param_2 + 0x2c0) = local_a4[0] / fVar7;
  FUN_00f0b864(auStack_e4,auStack_124,*(undefined4 *)(param_1 + 0x1228));
  FUN_00f0b818(0x3f7d70a4,auStack_e4,*(undefined4 *)(param_1 + 0x1228));
  FUN_00f0ab64(param_3,auStack_e4,param_4,iVar3,*(undefined4 *)(param_1 + 0x1228));
  pcVar1 = (char *)(param_1 + 0x12ad);
  if ((*pcVar1 == '\0') || (*(int *)(param_1 + 0x1238) != 0)) {
    *(undefined8 *)(param_2 + 0xec) = 0;
    *(undefined8 *)(param_2 + 0xe4) = 0;
    *(undefined2 *)(param_1 + 0x12aa) = 0;
    *(undefined1 *)(param_1 + 0x12ac) = 0;
    *(undefined4 *)(param_1 + 0x2764) = 0;
  }
  else {
    iVar3 = FUN_00f0b8e0((float)*(int *)(param_1 + 0x122c) * 1.5258789e-05,
                         (float)*(int *)(param_1 + 0x1228) * -0.004 + 0.6 +
                         (float)*(int *)(param_1 + 0x11b4) * 0.1 * -0.00390625 +
                         (float)((int)*(char *)(param_1 + 0x11bd) >> 1) * -0.15 +
                         (float)*(int *)(param_1 + 0x1278) * 0.1 * -3.0517578e-05,param_3,
                         param_2 + 0xe4,param_1 + 0x12aa,param_1 + 0x12ac,param_1 + 0x2764,
                         *(undefined4 *)(param_1 + 0x11c0),*(undefined4 *)(param_1 + 0x11e0),
                         *(undefined4 *)(param_1 + 0x1224),*(undefined4 *)(param_1 + 0x11e4),param_5
                        );
    if (iVar3 == 0) {
      *pcVar1 = '\x02';
    }
    else {
      *pcVar1 = '\x01';
    }
  }
  return;
}


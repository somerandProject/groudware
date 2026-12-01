// rea decompile_all
// name: FUN_0133666c
// address: 0x133666c
// body: available
// range: 0x133666c-0x13368b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133666c(int *param_1,long param_2,undefined8 param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  undefined2 uVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_2c0 [640];
  
  puVar1 = auStack_2c0;
  if (*param_1 == 8) {
    puVar1 = param_4;
  }
  else {
    FUN_0133aa38(param_3,auStack_2c0,param_4);
  }
  FUN_0133aaa4(param_3,param_1 + 2000,puVar1);
  FUN_0133af24(param_3,param_1 + 0x7d1);
  FUN_0133e738(*(undefined8 *)(param_1 + 0x72e),param_1 + 0x730,param_3,param_1 + 0x546,1);
  lVar2 = 0;
  fVar4 = 0.0;
  do {
    fVar5 = *(float *)((long)(param_1 + 0x730) + lVar2);
    lVar2 = lVar2 + 4;
    if (fVar5 <= fVar4) {
      fVar5 = fVar4;
    }
    fVar4 = fVar5;
  } while (lVar2 != 0x140);
  fVar5 = fVar5 / 30000.0;
  if (1.0 < fVar5) {
    fVar4 = 1.0 / (fVar5 * fVar5);
    *(ulong *)(param_1 + 0x732) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x732) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x732) * fVar4);
    *(ulong *)(param_1 + 0x730) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x730) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x730) * fVar4);
    *(ulong *)(param_1 + 0x736) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x736) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x736) * fVar4);
    *(ulong *)(param_1 + 0x734) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x734) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x734) * fVar4);
    *(ulong *)(param_1 + 0x73a) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x73a) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x73a) * fVar4);
    *(ulong *)(param_1 + 0x738) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x738) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x738) * fVar4);
    *(ulong *)(param_1 + 0x73e) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x73e) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x73e) * fVar4);
    *(ulong *)(param_1 + 0x73c) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x73c) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x73c) * fVar4);
    *(ulong *)(param_1 + 0x742) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x742) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x742) * fVar4);
    *(ulong *)(param_1 + 0x740) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x740) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x740) * fVar4);
    *(ulong *)(param_1 + 0x746) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x746) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x746) * fVar4);
    *(ulong *)(param_1 + 0x744) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x744) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x744) * fVar4);
    *(ulong *)(param_1 + 0x74a) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x74a) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x74a) * fVar4);
    *(ulong *)(param_1 + 0x748) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x748) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x748) * fVar4);
    *(ulong *)(param_1 + 0x74e) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x74e) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x74e) * fVar4);
    *(ulong *)(param_1 + 0x74c) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x74c) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x74c) * fVar4);
    *(ulong *)(param_1 + 0x752) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x752) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x752) * fVar4);
    *(ulong *)(param_1 + 0x750) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x750) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x750) * fVar4);
    *(ulong *)(param_1 + 0x756) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x756) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x756) * fVar4);
    *(ulong *)(param_1 + 0x754) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x754) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x754) * fVar4);
    *(ulong *)(param_1 + 0x75a) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x75a) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x75a) * fVar4);
    *(ulong *)(param_1 + 0x758) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x758) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x758) * fVar4);
    *(ulong *)(param_1 + 0x75e) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x75e) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x75e) * fVar4);
    *(ulong *)(param_1 + 0x75c) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x75c) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x75c) * fVar4);
    *(ulong *)(param_1 + 0x762) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x762) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x762) * fVar4);
    *(ulong *)(param_1 + 0x760) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x760) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x760) * fVar4);
    *(ulong *)(param_1 + 0x766) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x766) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x766) * fVar4);
    *(ulong *)(param_1 + 0x764) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x764) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x764) * fVar4);
    *(ulong *)(param_1 + 0x76a) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x76a) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x76a) * fVar4);
    *(ulong *)(param_1 + 0x768) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x768) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x768) * fVar4);
    *(ulong *)(param_1 + 0x76e) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x76e) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x76e) * fVar4);
    *(ulong *)(param_1 + 0x76c) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x76c) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x76c) * fVar4);
    *(ulong *)(param_1 + 0x772) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x772) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x772) * fVar4);
    *(ulong *)(param_1 + 0x770) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x770) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x770) * fVar4);
    *(ulong *)(param_1 + 0x776) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x776) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x776) * fVar4);
    *(ulong *)(param_1 + 0x774) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x774) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x774) * fVar4);
    *(ulong *)(param_1 + 0x77a) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x77a) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x77a) * fVar4);
    *(ulong *)(param_1 + 0x778) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x778) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x778) * fVar4);
    *(ulong *)(param_1 + 0x77e) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x77e) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x77e) * fVar4);
    *(ulong *)(param_1 + 0x77c) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x77c) >> 0x20) * fVar4,
                  (float)*(undefined8 *)(param_1 + 0x77c) * fVar4);
  }
  lVar2 = 0;
  do {
    fVar4 = (float)param_1[lVar2 + 0x730];
    if (32767.0 < fVar4) {
      uVar3 = 0x7fff;
    }
    else if (-32767.0 <= fVar4) {
      uVar3 = (undefined2)(int)fVar4;
    }
    else {
      uVar3 = 0x8001;
    }
    *(undefined2 *)(param_2 + lVar2 * 2) = uVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x50);
  return;
}


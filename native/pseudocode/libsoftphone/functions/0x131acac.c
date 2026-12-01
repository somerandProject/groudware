// rea decompile_all
// name: FUN_0131acac
// address: 0x131acac
// body: available
// range: 0x131acac-0x131aea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0131acac(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  char *local_70;
  undefined4 local_68;
  
                    /* try { // try from 0131acd8 to 0131acdb has its CatchHandler @ 0131aed0 */
  lVar7 = FUN_01236a90();
  lVar7 = lVar7 - *(long *)(param_1 + 0x40);
  lVar11 = lVar7 / 1000000000;
  lVar11 = lVar11 * 1000 + (long)(((int)lVar7 + (int)lVar11 * -1000000000) / 1000000);
  local_68 = 0x2d;
  local_70 = "current_monotonic_time < _last_monotonic_time";
                    /* try { // try from 0131ad1c to 0131ad33 has its CatchHandler @ 0131aecc */
  FUN_0107f7f8(lVar11 < *(long *)(param_1 + 0x50),&local_70,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
               ,0xcd00000054);
  bVar4 = *(byte *)(param_1 + 0x68);
  *(long *)(param_1 + 0x50) = lVar11;
  *(byte *)(param_1 + 0x68) = bVar4 ^ 1;
  if ((bVar4 == 0) && (uVar2 = *(uint *)(param_1 + 0x14), *(uint *)(param_1 + 0x18) != uVar2)) {
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = uVar2 / uVar3;
    }
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x20) + (long)(int)(uVar2 - uVar5 * uVar3) * 0x20);
    plVar10 = (long *)puVar1[1];
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(uint *)(param_1 + 0x14) = uVar2 + 1;
                    /* try { // try from 0131adec to 0131adf3 has its CatchHandler @ 0131aea8 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
  }
  else {
                    /* try { // try from 0131ad54 to 0131ad5f has its CatchHandler @ 0131aed0 */
    uVar8 = FUN_01324ad8(param_1,lVar11);
    if (((uVar8 & 1) != 0) ||
       ((*(char *)(param_1 + 0x68) != '\0' ||
        (uVar2 = *(uint *)(param_1 + 0x14), *(uint *)(param_1 + 0x18) == uVar2))))
    goto LAB_0131ae04;
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar5 = uVar2 / uVar3;
    }
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x20) + (long)(int)(uVar2 - uVar5 * uVar3) * 0x20);
    plVar10 = (long *)puVar1[1];
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(uint *)(param_1 + 0x14) = uVar2 + 1;
                    /* try { // try from 0131adac to 0131adb3 has its CatchHandler @ 0131aeac */
    (**(code **)(*plVar10 + 0x10))(plVar10);
  }
  (**(code **)(*plVar10 + 8))(plVar10);
LAB_0131ae04:
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x14)) {
    if (*(int *)(param_1 + 0x30) == 0) {
      lVar7 = FUN_01236a90();
      lVar7 = lVar7 - *(long *)(param_1 + 0x40);
      lVar11 = lVar7 / 1000000000;
      lVar11 = lVar11 * 1000 + (long)(((int)lVar7 + (int)lVar11 * -1000000000) / 1000000) + 1000;
    }
    else {
      lVar11 = *(long *)(*(long *)(param_1 + 0x28) + 0x20);
    }
    lVar9 = FUN_01236a90();
    lVar9 = lVar9 - *(long *)(param_1 + 0x40);
    lVar7 = lVar9 / 1000000000;
    iVar6 = (int)((ulong)((long)((int)lVar9 + (int)lVar7 * -1000000000) * -0x431bde83) >> 0x20);
    uVar8 = lVar11 + lVar7 * -1000 + (long)((iVar6 >> 0x12) - (iVar6 >> 0x1f));
    uVar8 = uVar8 & ((long)uVar8 >> 0x3f ^ 0xffffffffffffffffU);
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}


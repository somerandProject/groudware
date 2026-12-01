// rea decompile_all
// name: FUN_00f42914
// address: 0xf42914
// body: available
// range: 0xf42914-0xf42cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00f42914(long param_1,long param_2)

{
  void *pvVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong *puVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  size_t sVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  byte local_1f0 [8];
  ulong local_1e8;
  void *local_1e0;
  byte local_1d8 [16];
  void *local_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  void *local_1b0;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  byte local_180 [16];
  void *local_170;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  
  FUN_00f44c8c(param_2,*(undefined8 *)(param_1 + 0xb0));
  FUN_00f1d8cc(local_88,*(long *)(param_2 + 0x10) + 8);
  uVar12 = *(undefined8 *)(param_2 + 0x20);
                    /* try { // try from 00f42964 to 00f42967 has its CatchHandler @ 00f4337c */
  iVar3 = FUN_00f4e830(*(undefined8 *)(param_2 + 0x40));
  if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f4297c to 00f42987 has its CatchHandler @ 00f43354 */
    FUN_00f44e24(local_180,param_2,*(undefined8 *)(param_1 + 0xb0));
                    /* try { // try from 00f42988 to 00f4299f has its CatchHandler @ 00f43334 */
    puVar6 = (ulong *)FUN_00f22828(local_180,0,"merging ",8);
    local_90 = (void *)puVar6[2];
    uStack_98 = puVar6[1];
    local_a0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 00f429b8 to 00f429c3 has its CatchHandler @ 00f432fc */
    FUN_00f3ae8c(param_1,&local_a0);
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_180[0] & 1) != 0) {
      operator_delete(local_170);
    }
  }
  pvVar1 = (void *)((ulong)local_88 | 1);
  if ((local_88[0] & 1) != 0) {
    pvVar1 = local_78;
  }
                    /* try { // try from 00f429fc to 00f42a0b has its CatchHandler @ 00f43378 */
  FUN_00f50b18(local_180,param_1,pvVar1,param_2);
  if (iVar3 < 1) {
    iVar13 = 0;
    lVar11 = *(long *)(param_1 + 0x68);
  }
  else {
    iVar14 = 0;
    iVar13 = 0;
    do {
                    /* try { // try from 00f42a1c to 00f42a27 has its CatchHandler @ 00f433b4 */
      uVar7 = FUN_00f4e324(uVar12,iVar14);
                    /* try { // try from 00f42a2c to 00f42a53 has its CatchHandler @ 00f433b8 */
      plVar8 = (long *)FUN_00f54ec8(uVar7,0x1000,*(undefined1 *)(param_2 + 0x18));
      FUN_00f50f8c(local_180,plVar8);
      iVar4 = (**(code **)(*plVar8 + 0xd0))(plVar8);
      iVar14 = iVar14 + 1;
      iVar13 = iVar4 + iVar13;
    } while (iVar3 != iVar14);
    lVar11 = *(long *)(param_1 + 0x68);
  }
  if (lVar11 != 0) {
                    /* try { // try from 00f42a7c to 00f42a8b has its CatchHandler @ 00f432f8 */
    FUN_00f1c8c0(local_1d8,"merge: total ");
                    /* try { // try from 00f42a8c to 00f42a9b has its CatchHandler @ 00f432e0 */
    FUN_00f7d464(local_1f0,iVar13);
    uVar9 = (ulong)(local_1f0[0] >> 1);
    pvVar1 = (void *)((ulong)local_1f0 | 1);
    if ((local_1f0[0] & 1) != 0) {
      uVar9 = local_1e8;
      pvVar1 = local_1e0;
    }
                    /* try { // try from 00f42ab8 to 00f42abf has its CatchHandler @ 00f432c0 */
    puVar6 = (ulong *)FUN_00f1cf34(local_1d8,pvVar1,uVar9);
    local_1b0 = (void *)puVar6[2];
    uStack_1b8 = puVar6[1];
    local_1c0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 00f42ad8 to 00f42aeb has its CatchHandler @ 00f432a0 */
    puVar6 = (ulong *)FUN_00f1cf34(&local_1c0," docs",5);
    local_190 = (void *)puVar6[2];
    uStack_198 = puVar6[1];
    local_1a0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 00f42b04 to 00f42b0f has its CatchHandler @ 00f43264 */
    FUN_00f3ae8c(param_1,&local_1a0);
    if ((local_1a0 & 1) != 0) {
      operator_delete(local_190);
    }
    if ((local_1c0 & 1) != 0) {
      operator_delete(local_1b0);
    }
    if ((local_1f0[0] & 1) != 0) {
      operator_delete(local_1e0);
    }
    if ((local_1d8[0] & 1) != 0) {
      operator_delete(local_1c8);
    }
  }
                    /* try { // try from 00f42b3c to 00f42b4f has its CatchHandler @ 00f433b0 */
  FUN_00f44c8c(param_2,*(undefined8 *)(param_1 + 0xb0));
  uVar5 = FUN_00f50fcc(local_180,*(undefined1 *)(param_2 + 0x18));
  *(undefined4 *)(*(long *)(param_2 + 0x10) + 0x20) = uVar5;
                    /* try { // try from 00f42b5c to 00f42b6f has its CatchHandler @ 00f4338c */
  FUN_00f525d4(local_180);
  uVar9 = FUN_00f41a10(param_1,param_2);
  if ((uVar9 & 1) == 0) {
    uVar5 = 0;
  }
  else if (*(char *)(param_2 + 0x48) != '\0') {
                    /* try { // try from 00f42b7c to 00f42b8f has its CatchHandler @ 00f43260 */
    FUN_00f2511c(local_1d8,local_88,&DAT_00271aca);
    puVar2 = PTR_DAT_0141b898;
    sVar10 = strlen(PTR_DAT_0141b898);
                    /* try { // try from 00f42ba8 to 00f42bb3 has its CatchHandler @ 00f43248 */
    puVar6 = (ulong *)FUN_00f1cf34(local_1d8,puVar2,sVar10);
    local_1b0 = (void *)puVar6[2];
    uStack_1b8 = puVar6[1];
    local_1c0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    if ((local_1d8[0] & 1) != 0) {
      operator_delete(local_1c8);
    }
    pvVar1 = (void *)((ulong)&local_1c0 | 1);
    if ((local_1c0 & 1) != 0) {
      pvVar1 = local_1b0;
    }
                    /* try { // try from 00f42bf4 to 00f42bff has its CatchHandler @ 00f42da8 */
    FUN_00f52624(local_180,pvVar1,0);
                    /* try { // try from 00f42c04 to 00f42c0b has its CatchHandler @ 00f42d98 */
    FUN_00f7c49c(local_1d8,param_1 + 0xe8);
                    /* try { // try from 00f42c14 to 00f42c43 has its CatchHandler @ 00f43358 */
    iVar3 = FUN_00f4ebf8(*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_2 + 0x10));
    if ((iVar3 == -1) || (uVar9 = FUN_00f44c54(param_2), (uVar9 & 1) != 0)) {
      pvVar1 = (void *)((ulong)&local_1c0 | 1);
      if ((local_1c0 & 1) != 0) {
        pvVar1 = local_1b0;
      }
      FUN_00f1f448(*(undefined8 *)(param_1 + 0x98),pvVar1);
    }
    else {
                    /* try { // try from 00f42c88 to 00f42c97 has its CatchHandler @ 00f42cfc */
      FUN_00f4dcec(*(undefined8 *)(param_2 + 0x10),1);
      FUN_00f3de6c(param_1);
                    /* try { // try from 00f42ca4 to 00f42ca7 has its CatchHandler @ 00f43358 */
      FUN_00f1f908(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xf8),
                   *(undefined1 *)(param_1 + 0x89));
    }
    FUN_00f7c4a8(local_1d8);
    if ((local_1c0 & 1) != 0) {
      operator_delete(local_1b0);
    }
  }
  FUN_00f50d4c(local_180);
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  return uVar5;
}


// rea decompile_all
// name: FUN_00e5a9f8
// address: 0xe5a9f8
// body: available
// range: 0xe5a9f8-0xe5ad8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5a9f8(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  void *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 local_84;
  undefined1 local_83;
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  void *local_60;
  undefined4 local_58;
  long local_38;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00a80d5c(&local_38);
    lVar4 = *(long *)(param_1 + 8);
    uVar2 = *(uint *)(lVar4 + 0x914);
    iVar11 = (*(int *)(lVar4 + 0x910) - uVar2) + 0x80;
    iVar9 = (int)uVar2 % 0x80;
    iVar12 = 0x80 - iVar9;
    if (iVar11 <= 0x80 - iVar9) {
      iVar12 = iVar11;
    }
    uVar8 = uVar2;
    if ((iVar12 == 0) &&
       (iVar11 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar11, iVar11 == 0x80)) {
      uVar8 = uVar2 - 0x80;
      *(undefined4 *)(lVar4 + 0x910) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar8) {
        uVar2 = uVar8;
      }
      iVar9 = uVar8 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar4 + (long)iVar9 * 8 + 0x918) = "settings";
    *(uint *)(lVar4 + 0x914) = uVar8 + 1;
    local_68 = *(undefined4 *)(lVar4 + 0x300);
    local_70 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar4 + 0x2f8) != (undefined4 *)0x0) {
      local_70 = *(undefined4 **)(lVar4 + 0x2f8);
    }
                    /* try { // try from 00e5aad4 to 00e5aadb has its CatchHandler @ 00e5adc8 */
    FUN_00e201fc(lVar4,local_38,&local_70);
    local_98 = CONCAT44(local_98._4_4_,0x18);
    local_a0 = "application/vnd.3gpp.sms";
                    /* try { // try from 00e5aaf8 to 00e5ab03 has its CatchHandler @ 00e5adc4 */
    FUN_0121cc9c(local_38 + 0x78,&local_a0);
    uVar8 = *(uint *)(param_1 + 0x48);
    local_98 = 0;
    local_88 = 0;
    uVar2 = uVar8 + 0x100;
    if (-1 < (int)(uVar8 + 1)) {
      uVar2 = uVar8 + 1;
    }
    local_90 = 0;
    local_80 = (void *)0x0;
    local_78 = 0;
    lVar4 = *(long *)(param_1 + 8);
    local_a0 = (char *)(ulong)uVar8;
    *(uint *)(param_1 + 0x48) = (uVar8 + 1) - (uVar2 & 0xffffff00);
    uVar2 = *(uint *)(lVar4 + 0x914);
    iVar11 = (*(int *)(lVar4 + 0x910) - uVar2) + 0x80;
    iVar9 = (int)uVar2 % 0x80;
    iVar12 = 0x80 - iVar9;
    if (iVar11 <= 0x80 - iVar9) {
      iVar12 = iVar11;
    }
    uVar8 = uVar2;
    if ((iVar12 == 0) &&
       (iVar11 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar11, iVar11 == 0x80)) {
      uVar8 = uVar2 - 0x80;
      *(undefined4 *)(lVar4 + 0x910) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar8) {
        uVar2 = uVar8;
      }
      iVar9 = uVar8 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar4 + (long)iVar9 * 8 + 0x918) = "settings";
    *(uint *)(lVar4 + 0x914) = uVar8 + 1;
    local_83 = 1;
    pcVar13 = "";
    if (*(char **)(lVar4 + 0x308) != (char *)0x0) {
      pcVar13 = *(char **)(lVar4 + 0x308);
    }
    if (*(int *)(lVar4 + 0x310) == 0) {
      local_84 = 2;
    }
    else {
      cVar3 = *pcVar13;
      local_84 = 1;
      if (cVar3 != '+') {
        local_84 = 2;
      }
      iVar11 = *(int *)(lVar4 + 0x310) - (uint)(cVar3 == '+');
      if (iVar11 != 0) {
        iVar12 = 0;
        if (cVar3 == '+') {
          pcVar13 = pcVar13 + 1;
        }
        do {
          if (iVar12 == 0x14) break;
                    /* try { // try from 00e5ac24 to 00e5ac27 has its CatchHandler @ 00e5add0 */
          uVar5 = thunk_FUN_011cb530(*pcVar13);
          if ((uVar5 & 1) != 0) {
            *(char *)(((ulong)&local_a0 | 4) + (long)iVar12 + 4) = *pcVar13;
            iVar12 = local_a0._4_4_ + 1;
            local_a0 = (char *)CONCAT44(iVar12,(undefined4)local_a0);
          }
          iVar11 = iVar11 + -1;
          pcVar13 = pcVar13 + 1;
        } while (iVar11 != 0);
      }
    }
    puVar1 = (undefined8 *)
             (*(long *)**(long **)(param_1 + 0x18) +
             (long)*(int *)(**(long **)(param_1 + 0x18) + 0x14) * 0x10);
    local_60 = (void *)*puVar1;
    local_58 = *(undefined4 *)(puVar1 + 1);
                    /* try { // try from 00e5ac78 to 00e5ac7f has its CatchHandler @ 00e5adc0 */
    FUN_0070e558(&local_80,&local_60);
    local_b0 = (void *)0x0;
    local_a8 = 0;
                    /* try { // try from 00e5ac84 to 00e5ac8f has its CatchHandler @ 00e5adb0 */
    FUN_011ce008(&local_a0,&local_b0);
    local_60 = local_b0;
    local_58 = (undefined4)local_a8;
                    /* try { // try from 00e5aca8 to 00e5acaf has its CatchHandler @ 00e5adac */
    FUN_0121cc9c(local_38 + 200,&local_60);
    uVar2 = local_a8._4_4_;
    sVar7 = (size_t)(int)local_a8._4_4_;
    local_a8 = (ulong)local_a8._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_b0,0,sVar7);
    }
    if (local_b0 != (void *)0x0) {
      operator_delete__(local_b0);
    }
    uVar2 = local_78._4_4_;
    sVar7 = (size_t)(int)local_78._4_4_;
    local_78 = (ulong)local_78._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_80,0,sVar7);
    }
    if (local_80 != (void *)0x0) {
      operator_delete__(local_80);
    }
    if (*(int *)(param_1 + 0x10) != 1) {
      *(undefined4 *)(param_1 + 0x10) = 1;
                    /* try { // try from 00e5ad0c to 00e5ad13 has its CatchHandler @ 00e5adc8 */
      FUN_00e57820(param_1);
    }
                    /* try { // try from 00e5ad14 to 00e5ad1b has its CatchHandler @ 00e5ada8 */
    pvVar6 = operator_new(0xa8);
    local_a0 = (char *)local_38;
    local_38 = 0;
                    /* try { // try from 00e5ad2c to 00e5ad37 has its CatchHandler @ 00e5ad90 */
    FUN_00e5c730(pvVar6,(long *)(param_1 + 8),&local_a0);
    FUN_00a229fc(local_a0);
    pvVar10 = *(void **)(param_1 + 0x28);
    *(void **)(param_1 + 0x28) = pvVar6;
    if ((pvVar10 != pvVar6) && (pvVar10 != (void *)0x0)) {
      FUN_00e5daa4(pvVar10);
      operator_delete(pvVar10);
    }
                    /* try { // try from 00e5ad64 to 00e5ad6b has its CatchHandler @ 00e5adc8 */
    FUN_00e5b534(param_1);
    FUN_00a229fc(local_38);
  }
  return;
}


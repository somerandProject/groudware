// rea decompile_all
// name: FUN_011fd0e8
// address: 0x11fd0e8
// body: available
// range: 0x11fd0e8-0x11fd36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011fd0e8(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  void **ppvVar8;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  void *__s;
  long lVar12;
  undefined8 uVar13;
  void *local_58;
  undefined8 local_50;
  undefined1 local_48;
  int local_40;
  void *local_38;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar7 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x28);
    *puVar7 = 0;
    puVar7[1] = 0;
    *puVar7 = *param_4;
    *param_4 = 0;
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = 0;
    uVar3 = *(undefined4 *)((long)puVar7 + 0xc);
    *(undefined4 *)((long)puVar7 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
    uVar4 = *(undefined1 *)(param_4 + 2);
    *(undefined4 *)((long)param_4 + 0xc) = uVar3;
    *(undefined4 *)(puVar7 + 3) = 0;
    puVar7[4] = 0;
    *(undefined1 *)(puVar7 + 2) = uVar4;
    *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(param_4 + 3);
    *(undefined4 *)(param_4 + 3) = 0;
    puVar7[4] = param_4[4];
    param_4[4] = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_58 = (void *)*param_4;
    local_50 = param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    local_40 = *(int *)(param_4 + 3);
    *(undefined4 *)(param_4 + 3) = 0;
    local_38 = (void *)param_4[4];
    param_4[4] = 0;
    local_48 = *(undefined1 *)(param_4 + 2);
    puVar7 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x28);
    uVar9 = puVar7[-5];
    puVar7[-5] = 0;
    uVar13 = puVar7[-4];
    *(undefined4 *)(puVar7 + -4) = 0;
    *(undefined4 *)((long)puVar7 + -0x1c) = 0;
    uVar3 = *(undefined4 *)(puVar7 + -2);
    *(undefined4 *)(puVar7 + -2) = 0;
    *puVar7 = uVar9;
    puVar7[1] = 0;
    puVar7[1] = uVar13;
    *(undefined4 *)(puVar7 + 3) = uVar3;
    *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(puVar7 + -3);
    uVar9 = puVar7[-1];
    puVar7[-1] = 0;
    puVar7[4] = uVar9;
    lVar6 = param_1[1];
    iVar1 = (int)lVar6 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar6 + ~param_2;
      lVar6 = *param_1 + (long)(int)param_2 * 0x28;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      FUN_011fd36c(lVar6 + 0x28,lVar6,iVar2);
    }
    lVar12 = (long)(int)param_2;
    lVar6 = *param_1;
    ppvVar8 = (void **)(lVar6 + lVar12 * 0x28);
    if (ppvVar8 != &local_58) {
      pvVar11 = *ppvVar8;
      lVar10 = lVar6 + lVar12 * 0x28;
      *ppvVar8 = local_58;
      *(undefined4 *)(lVar10 + 8) = (undefined4)local_50;
      iVar1 = *(int *)(lVar10 + 0xc);
      *(uint *)(lVar10 + 0xc) = local_50._4_4_;
      local_58 = (void *)0x0;
      local_50 = 0;
      if (iVar1 != 0) {
        memset(pvVar11,0,(long)iVar1 << 2);
      }
      if (pvVar11 != (void *)0x0) {
        operator_delete__(pvVar11);
      }
    }
    pvVar11 = local_38;
    iVar2 = local_40;
    lVar6 = lVar6 + lVar12 * 0x28;
    *(undefined1 *)(lVar6 + 0x10) = local_48;
    local_40 = 0;
    local_38 = (void *)0x0;
    iVar1 = *(int *)(lVar6 + 0x18);
    __s = *(void **)(lVar6 + 0x20);
    *(int *)(lVar6 + 0x18) = iVar2;
    *(void **)(lVar6 + 0x20) = pvVar11;
    if (iVar1 != 0) {
      memset(__s,0,(long)iVar1);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    if (local_40 != 0) {
      memset(local_38,0,(long)local_40);
    }
    local_40 = 0x7fffffff;
    if (local_38 != (void *)0x0) {
      operator_delete__(local_38);
    }
    uVar5 = local_50._4_4_;
    lVar6 = (long)(int)local_50._4_4_;
    local_50 = (ulong)local_50._4_4_ << 0x20;
    local_38 = (void *)0xffffffffffffffff;
    if (uVar5 != 0) {
      memset(local_58,0,lVar6 << 2);
    }
    if (local_58 != (void *)0x0) {
      operator_delete__(local_58);
    }
  }
  return;
}


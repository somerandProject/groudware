// rea decompile_all
// name: FUN_00d8a588
// address: 0xd8a588
// body: available
// range: 0xd8a588-0xd8a6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8a588(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  size_t __n;
  void *pvVar4;
  void *__s;
  void *local_40;
  ulong uStack_38;
  void *local_30;
  undefined8 local_28;
  
  pvVar4 = *(void **)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xa0) = 0;
  if (pvVar4 != (void *)0x0) {
    FUN_00d8f884(pvVar4);
    operator_delete(pvVar4);
  }
  pvVar4 = *(void **)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  if (pvVar4 != (void *)0x0) {
    FUN_00d8fc84(pvVar4);
    operator_delete(pvVar4);
  }
  *(undefined8 *)(param_1 + 0xb0) = 0;
  uStack_38 = 0;
  local_40 = (void *)0x0;
  local_28 = 0;
  local_30 = (void *)0x0;
  if ((void **)(param_1 + 0xb8) != &local_40) {
    pvVar4 = *(void **)(param_1 + 0xb8);
    local_40 = (void *)0x0;
    uStack_38 = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    if (*(int *)(param_1 + 0xc4) != 0) {
      memset(pvVar4,0,(long)*(int *)(param_1 + 0xc4) << 1);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
    uVar2 = local_28;
    pvVar4 = local_30;
    local_30 = (void *)0x0;
    local_28 = 0;
    __s = *(void **)(param_1 + 200);
    *(void **)(param_1 + 200) = pvVar4;
    *(undefined8 *)(param_1 + 0xd0) = uVar2;
    if (*(int *)(param_1 + 0xd4) != 0) {
      memset(__s,0,(long)*(int *)(param_1 + 0xd4));
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  uVar3 = local_28._4_4_;
  __n = (size_t)(int)local_28._4_4_;
  local_28 = (ulong)local_28._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_30,0,__n);
  }
  if (local_30 != (void *)0x0) {
    operator_delete__(local_30);
  }
  iVar1 = (int)(uStack_38 >> 0x20);
  uStack_38 = uStack_38 & 0xffffffff00000000;
  local_30 = (void *)0xffffffffffffffff;
  local_28 = 0x3fffffff7fffffff;
  if (iVar1 != 0) {
    memset(local_40,0,(long)iVar1 << 1);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  FUN_0109f158(param_1 + 0xe8);
  return;
}


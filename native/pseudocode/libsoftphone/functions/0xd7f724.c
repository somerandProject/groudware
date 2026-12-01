// rea decompile_all
// name: FUN_00d7f724
// address: 0xd7f724
// body: available
// range: 0xd7f724-0xd7f8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7f724(long param_1,int param_2,long param_3,long param_4)

{
  void *pvVar1;
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  if (param_2 == 2) {
    pvVar1 = *(void **)(param_3 + 0x20);
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined8 *)(param_3 + 0x20) = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)(param_3 + 0x70);
    *(undefined8 *)(param_3 + 0x70) = 0;
    if (pvVar1 != (void *)0x0) {
      *(undefined8 *)((long)pvVar1 + 0x104) = 0;
      *(undefined8 *)((long)pvVar1 + 0xfc) = 0;
      *(undefined8 *)((long)pvVar1 + 0xf4) = 0;
      *(undefined8 *)((long)pvVar1 + 0xec) = 0;
      *(undefined8 *)((long)pvVar1 + 0xe4) = 0;
      *(undefined8 *)((long)pvVar1 + 0xdc) = 0;
      *(undefined8 *)((long)pvVar1 + 0xd4) = 0;
      *(undefined8 *)((long)pvVar1 + 0xcc) = 0;
      *(undefined8 *)((long)pvVar1 + 0xc4) = 0;
      *(undefined8 *)((long)pvVar1 + 0xbc) = 0;
      *(undefined8 *)((long)pvVar1 + 0xb4) = 0;
      *(undefined8 *)((long)pvVar1 + 0xac) = 0;
      *(undefined8 *)((long)pvVar1 + 0xa4) = 0;
      *(undefined8 *)((long)pvVar1 + 0x9c) = 0;
      *(undefined8 *)((long)pvVar1 + 0x94) = 0;
      *(undefined8 *)((long)pvVar1 + 0x8c) = 0;
      *(undefined8 *)((long)pvVar1 + 0x84) = 0;
      *(undefined8 *)((long)pvVar1 + 0x7c) = 0;
      *(undefined8 *)((long)pvVar1 + 0x74) = 0;
      *(undefined8 *)((long)pvVar1 + 0x6c) = 0;
      *(undefined8 *)((long)pvVar1 + 100) = 0;
      *(undefined8 *)((long)pvVar1 + 0x5c) = 0;
      *(undefined8 *)((long)pvVar1 + 0x54) = 0;
      *(undefined8 *)((long)pvVar1 + 0x4c) = 0;
      *(undefined8 *)((long)pvVar1 + 0x44) = 0;
      *(undefined8 *)((long)pvVar1 + 0x3c) = 0;
      *(undefined8 *)((long)pvVar1 + 0x124) = 0;
      *(undefined8 *)((long)pvVar1 + 0x11c) = 0;
      *(undefined8 *)((long)pvVar1 + 0x134) = 0;
      *(undefined8 *)((long)pvVar1 + 300) = 0;
      *(undefined8 *)((long)pvVar1 + 0x114) = 0;
      *(undefined8 *)((long)pvVar1 + 0x10c) = 0;
      operator_delete(pvVar1);
    }
    *(undefined8 *)(param_3 + 0x88) = 0;
    *(undefined8 *)(param_3 + 0x90) = 0;
    *(undefined8 *)(param_3 + 0x98) = 0;
    *(undefined8 *)(param_3 + 0xb0) = 0;
    *(undefined8 *)(param_3 + 0xb8) = 0;
    *(undefined1 *)(param_3 + 0xc0) = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_5c = 0;
    uStack_5a = 0;
    uStack_58 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_54 = 0;
    uStack_48 = 0;
    local_78 = (undefined1 *)((long)&uStack_70 + 4);
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    FUN_0121cd54(param_4 + 8,&local_78,0,0x7fffffff);
    *(ulong *)(param_4 + 0x20) = CONCAT26(uStack_5a,CONCAT24(uStack_5c,uStack_60));
    *(ulong *)(param_4 + 0x18) = CONCAT44(uStack_64,local_68);
    *(ulong *)(param_4 + 0x26) = CONCAT26(uStack_54,CONCAT42(uStack_58,uStack_5a));
    FUN_0121cd54(param_4 + 0x30,&local_50,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    FUN_0121c4d4(&local_78);
    uStack_70 = 0;
    local_68 = 0;
    uStack_5c = 0;
    uStack_5a = 0;
    uStack_58 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_54 = 0;
    uStack_48 = 0;
    local_78 = (undefined1 *)((long)&uStack_70 + 4);
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    FUN_0121cd54(param_1 + 0x48,&local_78,0,0x7fffffff);
    *(ulong *)(param_1 + 0x60) = CONCAT26(uStack_5a,CONCAT24(uStack_5c,uStack_60));
    *(ulong *)(param_1 + 0x58) = CONCAT44(uStack_64,local_68);
    *(ulong *)(param_1 + 0x66) = CONCAT26(uStack_54,CONCAT42(uStack_58,uStack_5a));
    FUN_0121cd54(param_1 + 0x70,&local_50,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    FUN_0121c4d4(&local_78);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return;
}


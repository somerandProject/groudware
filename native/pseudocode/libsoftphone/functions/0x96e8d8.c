// rea decompile_all
// name: FUN_0096e8d8
// address: 0x96e8d8
// body: available
// range: 0x96e8d8-0x96ea5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096e8d8(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  int local_58;
  char *local_50;
  int local_48;
  
  local_48 = *(int *)(param_2 + 1);
  if (local_48 == 0) {
    puVar6 = (undefined8 *)FUN_009ccf00(*(undefined8 *)(DAT_014693a0 + 0x128));
    pcVar4 = (char *)*puVar6;
    local_48 = *(int *)(pcVar4 + -4);
    local_50 = "";
    if (pcVar4 != (char *)0x0) {
      local_50 = pcVar4;
    }
  }
  else {
    local_50 = (char *)*param_2;
  }
  puVar6 = (undefined8 *)(param_1 + 0x58);
  puVar5 = &DAT_002bc31a;
  if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar6;
  }
  if ((local_48 != *(int *)(param_1 + 0x60)) ||
     ((local_48 != 0 && (iVar1 = memcmp(local_50,puVar5,(long)local_48), iVar1 != 0)))) {
    FUN_0121cc9c(puVar6,&local_50);
    local_58 = *(int *)(param_1 + 0x60);
    if (local_58 != 0) {
      local_60 = &DAT_002bc31a;
      if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
        local_60 = (undefined4 *)*puVar6;
      }
      lVar3 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_60);
      if (lVar3 != 0) {
        local_48 = 5;
        uStack_68 = 0xb;
        local_70 = "accountName";
        local_50 = "title";
        uVar2 = FUN_0122bc3c((long *)(lVar3 + 0x10),&local_50,0xffffffff);
        if (((int)uVar2 < 0) ||
           (lVar3 = *(long *)(*(long *)(lVar3 + 0x10) + (ulong)uVar2 * 8), lVar3 == 0)) {
          lVar3 = FUN_0122c33c();
        }
        puVar5 = *(undefined4 **)(lVar3 + 8);
        local_80 = &DAT_002bc31a;
        if (puVar5 != (undefined4 *)0x0) {
          local_80 = puVar5;
        }
        local_78 = puVar5[-1];
        FUN_006b67d8(param_1,&local_70,&local_80);
      }
      if ((4 < *(uint *)(param_1 + 0xa0)) ||
         ((1 << (ulong)(*(uint *)(param_1 + 0xa0) & 0x1f) & 0x19U) == 0)) {
        *(undefined4 *)(param_1 + 0xa0) = 2;
      }
    }
  }
  return;
}


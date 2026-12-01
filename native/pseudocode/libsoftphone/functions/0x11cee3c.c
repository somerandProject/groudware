// rea decompile_all
// name: FUN_011cee3c
// address: 0x11cee3c
// body: available
// range: 0x11cee3c-0x11cf08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_011cee3c(undefined4 *param_1,long *param_2,ulong param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  long local_50;
  int local_48;
  undefined8 local_40;
  int local_38;
  
  iVar2 = (int)param_2[1];
  uVar3 = 0x40;
  if ((*(char *)(param_1 + 7) != '\0' & *(byte *)((long)param_1 + 0x19) >> 2) == 0) {
    uVar3 = 0;
  }
  if (iVar2 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,(long)iVar2,0,uVar3,1);
  }
  else {
    *(undefined1 *)(*param_2 + (long)iVar2) = uVar3;
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  }
  if ((param_3 & 1) != 0) {
    iVar2 = (int)param_2[1];
    if (iVar2 == *(int *)((long)param_2 + 0xc)) {
      FUN_009e6924(param_2,(long)iVar2,0,*(undefined1 *)(param_1 + 6),1);
    }
    else {
      *(undefined1 *)(*param_2 + (long)iVar2) = *(undefined1 *)(param_1 + 6);
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
  }
  iVar2 = (int)param_2[1];
  if (iVar2 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,(long)iVar2,0,*(undefined1 *)((long)param_1 + 0x19),1);
    bVar1 = *(byte *)((long)param_1 + 0x19);
  }
  else {
    *(undefined1 *)(*param_2 + (long)iVar2) = *(undefined1 *)((long)param_1 + 0x19);
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    bVar1 = *(byte *)((long)param_1 + 0x19);
  }
  if ((bVar1 & 1) != 0) {
    iVar2 = (int)param_2[1];
    if (iVar2 != *(int *)((long)param_2 + 0xc)) {
      *(undefined1 *)(*param_2 + (long)iVar2) = *(undefined1 *)((long)param_1 + 0x1a);
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      bVar1 = *(byte *)((long)param_1 + 0x19);
      goto joined_r0x011cef68;
    }
    FUN_009e6924(param_2,(long)iVar2,0,*(undefined1 *)((long)param_1 + 0x1a),1);
  }
  bVar1 = *(byte *)((long)param_1 + 0x19);
joined_r0x011cef68:
  if ((bVar1 >> 1 & 1) == 0) {
    bVar1 = *(byte *)((long)param_1 + 0x19);
  }
  else {
    iVar2 = (int)param_2[1];
    if (iVar2 == *(int *)((long)param_2 + 0xc)) {
      FUN_009e6924(param_2,(long)iVar2,0,*(undefined1 *)((long)param_1 + 0x1b),1);
      bVar1 = *(byte *)((long)param_1 + 0x19);
    }
    else {
      *(undefined1 *)(*param_2 + (long)iVar2) = *(undefined1 *)((long)param_1 + 0x1b);
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      bVar1 = *(byte *)((long)param_1 + 0x19);
    }
  }
  if ((bVar1 >> 2 & 1) != 0) {
    iVar2 = (int)param_2[1];
    if (iVar2 == *(int *)((long)param_2 + 0xc)) {
      FUN_009e6924(param_2,(long)iVar2,0,*param_1,1);
      local_48 = (int)param_2[1];
    }
    else {
      *(char *)(*param_2 + (long)iVar2) = (char)*param_1;
      local_48 = (int)param_2[1] + 1;
      *(int *)(param_2 + 1) = local_48;
    }
    local_38 = param_1[4];
    local_40 = *(undefined8 *)(param_1 + 2);
    if (*(int *)((long)param_2 + 0xc) - local_48 < local_38) {
      FUN_008eb614(param_2,&local_40);
    }
    else {
      local_48 = local_48 + local_38;
      local_50 = *param_2;
      *(int *)(param_2 + 1) = local_48;
      FUN_0070e430(&local_50,&local_40);
    }
  }
  return param_2;
}


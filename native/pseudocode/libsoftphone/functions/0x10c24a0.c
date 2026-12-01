// rea decompile_all
// name: FUN_010c24a0
// address: 0x10c24a0
// body: available
// range: 0x10c24a0-0x10c2b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010c24a0(long param_1,long *param_2,long *param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  *(undefined4 *)(param_2 + 1) = 0;
  if (*(int *)((long)param_2 + 0xc) < 2) {
    FUN_009e6924(param_2,0,0,0,2);
  }
  else {
    *(undefined4 *)(param_2 + 1) = 2;
    *(undefined2 *)*param_2 = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,0,0,2);
  iVar3 = (int)param_2[1];
  if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
    FUN_009e6924(param_2,iVar3,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar3 + 2;
    *(undefined2 *)(*param_2 + (long)iVar3) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar3,0x100,2);
  iVar3 = (int)param_2[1];
  if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
    FUN_009e6924(param_2,iVar3,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar3 + 2;
    *(undefined2 *)(*param_2 + (long)iVar3) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar3,1,2);
  iVar3 = (int)param_2[1];
  if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
    FUN_009e6924(param_2,iVar3,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar3 + 2;
    *(undefined2 *)(*param_2 + (long)iVar3) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar3,0,2);
  iVar3 = (int)param_2[1];
  if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
    FUN_009e6924(param_2,iVar3,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar3 + 2;
    *(undefined2 *)(*param_2 + (long)iVar3) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar3,0,2);
  iVar3 = (int)param_2[1];
  if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
    FUN_009e6924(param_2,iVar3,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar3 + 2;
    *(undefined2 *)(*param_2 + (long)iVar3) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar3,1,2);
  lVar5 = *param_3;
  uVar6 = (ulong)*(uint *)(param_3 + 1);
  if (*(uint *)(param_3 + 1) == 0) goto LAB_010c2758;
  do {
    uVar4 = 0;
    do {
      if (*(char *)(lVar5 + uVar4) == '.') goto LAB_010c274c;
      uVar4 = uVar4 + 1;
    } while (uVar6 != uVar4);
    uVar4 = uVar6;
LAB_010c274c:
    if (0x3f < (int)uVar4) {
      return 1;
    }
    while( true ) {
      iVar3 = (int)param_2[1];
      iVar2 = (int)uVar4;
      if (iVar3 == *(int *)((long)param_2 + 0xc)) {
        FUN_009e6924(param_2,(long)iVar3,0,uVar4 & 0xffffffff,1);
        iVar3 = (int)param_2[1];
      }
      else {
        *(char *)(*param_2 + (long)iVar3) = (char)uVar4;
        iVar3 = (int)param_2[1] + 1;
        *(int *)(param_2 + 1) = iVar3;
      }
      local_50 = lVar5;
      local_48 = iVar2;
      if (*(int *)((long)param_2 + 0xc) - iVar3 < iVar2) {
        FUN_008eb614(param_2,&local_50);
      }
      else {
        local_58 = iVar3 + iVar2;
        local_60 = *param_2;
        *(int *)(param_2 + 1) = local_58;
        FUN_0070e430(&local_60,&local_50);
      }
      if (iVar2 == (int)uVar6) {
        iVar3 = (int)param_2[1];
        if (iVar3 == *(int *)((long)param_2 + 0xc)) {
          FUN_009e6924(param_2,(long)iVar3,0,0,1);
          iVar3 = (int)param_2[1];
        }
        else {
          *(undefined1 *)(*param_2 + (long)iVar3) = 0;
          iVar3 = (int)param_2[1] + 1;
          *(int *)(param_2 + 1) = iVar3;
        }
        if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
          FUN_009e6924(param_2,iVar3,0,0,2);
        }
        else {
          *(int *)(param_2 + 1) = iVar3 + 2;
          *(undefined2 *)(*param_2 + (long)iVar3) = 0;
        }
        local_50 = *param_2;
        local_48 = (int)param_2[1];
        FUN_0104a664(&local_50,iVar3,param_4,2);
        iVar3 = (int)param_2[1];
        if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
          FUN_009e6924(param_2,iVar3,0,0,2);
        }
        else {
          *(int *)(param_2 + 1) = iVar3 + 2;
          *(undefined2 *)(*param_2 + (long)iVar3) = 0;
        }
        local_50 = *param_2;
        local_48 = (int)param_2[1];
        FUN_0104a664(&local_50,iVar3,1,2);
        iVar3 = (int)param_2[1];
        if (iVar3 == *(int *)((long)param_2 + 0xc)) {
          FUN_009e6924(param_2,(long)iVar3,0,0,1);
          iVar3 = (int)param_2[1];
        }
        else {
          *(undefined1 *)(*param_2 + (long)iVar3) = 0;
          iVar3 = (int)param_2[1] + 1;
          *(int *)(param_2 + 1) = iVar3;
        }
        if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
          FUN_009e6924(param_2,iVar3,0,0,2);
        }
        else {
          *(int *)(param_2 + 1) = iVar3 + 2;
          *(undefined2 *)(*param_2 + (long)iVar3) = 0;
        }
        local_50 = *param_2;
        local_48 = (int)param_2[1];
        FUN_0104a664(&local_50,iVar3,0x29,2);
        iVar3 = (int)param_2[1];
        if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
          FUN_009e6924(param_2,iVar3,0,0,2);
        }
        else {
          *(int *)(param_2 + 1) = iVar3 + 2;
          *(undefined2 *)(*param_2 + (long)iVar3) = 0;
        }
        local_50 = *param_2;
        local_48 = (int)param_2[1];
        FUN_0104a664(&local_50,iVar3,0x582,2);
        iVar2 = *(int *)(param_1 + 0x120);
        iVar3 = (int)param_2[1];
        if (*(int *)((long)param_2 + 0xc) - iVar3 < 4) {
          FUN_009e6924(param_2,iVar3,0,0,4);
        }
        else {
          *(int *)(param_2 + 1) = iVar3 + 4;
          *(undefined4 *)(*param_2 + (long)iVar3) = 0;
        }
        local_50 = *param_2;
        local_48 = (int)param_2[1];
        FUN_0104a664(&local_50,iVar3,(ulong)(iVar2 != 0) << 0xf,4);
        iVar3 = (int)param_2[1];
        if (*(int *)((long)param_2 + 0xc) - iVar3 < 2) {
          FUN_009e6924(param_2,iVar3,0,0,2);
        }
        else {
          *(int *)(param_2 + 1) = iVar3 + 2;
          *(undefined2 *)(*param_2 + (long)iVar3) = 0;
        }
        local_50 = *param_2;
        local_48 = (int)param_2[1];
        FUN_0104a664(&local_50,iVar3,0,2);
        return 0;
      }
      uVar1 = (int)uVar6 - (iVar2 + 1);
      lVar5 = lVar5 + (iVar2 + 1);
      uVar6 = (ulong)uVar1;
      if (uVar1 != 0) break;
LAB_010c2758:
      uVar4 = 0;
    }
  } while( true );
}


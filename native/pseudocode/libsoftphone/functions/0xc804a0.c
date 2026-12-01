// rea decompile_all
// name: FUN_00c804a0
// address: 0xc804a0
// body: available
// range: 0xc804a0-0xc80723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c804a0(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  char **ppcVar3;
  char *local_e0;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  ppcVar3 = &local_e0;
  local_40 = "@removed";
  local_38 = 8;
  iVar1 = FUN_0070c664(param_2,&local_40);
  if (iVar1 == *(int *)(param_2 + 8)) {
    local_38 = 2;
    local_40 = "id";
    iVar1 = FUN_0070c664(param_2,&local_40);
    if (iVar1 != *(int *)(param_2 + 8)) {
      local_48 = 10;
      local_50 = "calendarId";
      iVar1 = FUN_0070c664(param_2,&local_50);
      if (iVar1 != *(int *)(param_2 + 8)) {
        local_58 = 0xc;
        local_60 = "ownerAccount";
        iVar1 = FUN_0070c664(param_2,&local_60);
        if (iVar1 != *(int *)(param_2 + 8)) {
          local_68 = 7;
          local_70 = "subject";
          iVar1 = FUN_0070c664(param_2,&local_70);
          if (iVar1 != *(int *)(param_2 + 8)) {
            local_78 = 0xb;
            local_80 = "bodyPreview";
            iVar1 = FUN_0070c664(param_2,&local_80);
            if (iVar1 != *(int *)(param_2 + 8)) {
              local_88 = 5;
              local_90 = "start";
              iVar1 = FUN_0070c664(param_2,&local_90);
              if (iVar1 != *(int *)(param_2 + 8)) {
                local_a0 = "start";
                local_98 = 5;
                lVar2 = FUN_00c802e4(param_2,&local_a0);
                local_a8 = 8;
                local_b0 = "dateTime";
                iVar1 = FUN_0070c664(lVar2,&local_b0);
                if (iVar1 != *(int *)(lVar2 + 8)) {
                  local_b8 = 3;
                  local_c0 = &DAT_002c24a5;
                  iVar1 = FUN_0070c664(param_2,&local_c0);
                  if (iVar1 != *(int *)(param_2 + 8)) {
                    local_d0 = &DAT_002c24a5;
                    local_c8 = 3;
                    param_2 = FUN_00c802e4(param_2,&local_d0);
                    local_e0 = "dateTime";
                    local_d8 = 8;
                    goto LAB_00c80710;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    local_38 = 2;
    local_40 = "id";
    iVar1 = FUN_0070c664(param_2,&local_40);
    if (iVar1 != *(int *)(param_2 + 8)) {
      local_48 = 10;
      local_50 = "calendarId";
      iVar1 = FUN_0070c664(param_2,&local_50);
      if (iVar1 != *(int *)(param_2 + 8)) {
        ppcVar3 = &local_60;
        local_58 = 0xc;
        local_60 = "ownerAccount";
LAB_00c80710:
        iVar1 = FUN_0070c664(param_2,ppcVar3);
        return iVar1 != *(int *)(param_2 + 8);
      }
    }
  }
  return false;
}


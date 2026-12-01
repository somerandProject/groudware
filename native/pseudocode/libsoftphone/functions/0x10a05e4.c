// rea decompile_all
// name: FUN_010a05e4
// address: 0x10a05e4
// body: available
// range: 0x10a05e4-0x10a0e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010a05e4(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  size_t __n;
  long *plVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long local_a0;
  int local_98;
  char *local_90;
  undefined4 local_88;
  long local_80;
  int local_78;
  long *local_70;
  int local_68;
  
  local_68 = *(int *)(param_1 + 1);
  if (local_68 != 0) {
    local_70 = (long *)*param_1;
    if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_68) {
      FUN_008eb614(param_2,&local_70);
    }
    else {
      local_78 = (int)param_2[1] + local_68;
      local_80 = *param_2;
      *(int *)(param_2 + 1) = local_78;
      FUN_0070e430(&local_80,&local_70);
    }
    if (1 < *(int *)((long)param_2 + 0xc) - (int)param_2[1]) {
      local_78 = (int)param_2[1] + 2;
      local_80 = *param_2;
      *(int *)(param_2 + 1) = local_78;
      local_70 = (long *)&DAT_00273027;
      local_68 = 2;
      FUN_0070e430(&local_80,&local_70);
      iVar5 = *(int *)(param_1 + 3);
      goto joined_r0x010a06a0;
    }
    local_68 = 2;
    local_70 = (long *)&DAT_00273027;
    FUN_008eb614(param_2,&local_70);
  }
  iVar5 = *(int *)(param_1 + 3);
joined_r0x010a06a0:
  if (iVar5 != 0) {
    uVar7 = 0;
    do {
      if (uVar7 != 0) {
        if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
          local_70 = (long *)&DAT_00273027;
          local_68 = 2;
          FUN_008eb614(param_2,&local_70);
        }
        else {
          local_78 = (int)param_2[1] + 2;
          local_80 = *param_2;
          local_70 = (long *)&DAT_00273027;
          *(int *)(param_2 + 1) = local_78;
          local_68 = 2;
          FUN_0070e430(&local_80,&local_70);
        }
      }
      if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
        local_68 = 2;
        local_70 = (long *)&DAT_002c1a3d;
        FUN_008eb614(param_2,&local_70);
      }
      else {
        local_78 = (int)param_2[1] + 2;
        local_80 = *param_2;
        *(int *)(param_2 + 1) = local_78;
        local_70 = (long *)&DAT_002c1a3d;
        local_68 = 2;
        FUN_0070e430(&local_80,&local_70);
      }
      local_68 = *(int *)(param_3 + 1);
      local_70 = (long *)*param_3;
      if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_68) {
        FUN_008eb614(param_2,&local_70);
      }
      else {
        local_78 = (int)param_2[1] + local_68;
        local_80 = *param_2;
        *(int *)(param_2 + 1) = local_78;
        FUN_0070e430(&local_80,&local_70);
      }
      if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
        local_70 = (long *)&DAT_00273027;
        local_68 = 2;
        FUN_008eb614(param_2,&local_70);
      }
      else {
        local_78 = (int)param_2[1] + 2;
        local_80 = *param_2;
        local_70 = (long *)&DAT_00273027;
        *(int *)(param_2 + 1) = local_78;
        local_68 = 2;
        FUN_0070e430(&local_80,&local_70);
      }
      plVar4 = *(long **)(param_1[2] + uVar7 * 8);
      if ((int)plVar4[1] != 0) {
        uVar6 = 0;
        do {
          plVar2 = (long *)**(undefined8 **)(*plVar4 + uVar6 * 8);
          local_68 = *(int *)((long)plVar2 + -4);
          local_70 = (long *)&DAT_002bc31a;
          if (plVar2 != (long *)0x0) {
            local_70 = plVar2;
          }
          if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_68) {
            FUN_008eb614(param_2,&local_70);
          }
          else {
            local_78 = (int)param_2[1] + local_68;
            local_80 = *param_2;
            *(int *)(param_2 + 1) = local_78;
            FUN_0070e430(&local_80,&local_70);
          }
          if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
            local_70 = (long *)&DAT_002a204e;
            local_68 = 2;
            FUN_008eb614(param_2,&local_70);
          }
          else {
            local_78 = (int)param_2[1] + 2;
            local_80 = *param_2;
            local_70 = (long *)&DAT_002a204e;
            *(int *)(param_2 + 1) = local_78;
            local_68 = 2;
            FUN_0070e430(&local_80,&local_70);
          }
          plVar2 = *(long **)(*(long *)(*plVar4 + uVar6 * 8) + 8);
          local_68 = *(int *)((long)plVar2 + -4);
          local_70 = (long *)&DAT_002bc31a;
          if (plVar2 != (long *)0x0) {
            local_70 = plVar2;
          }
          if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_68) {
            FUN_008eb614(param_2,&local_70);
          }
          else {
            local_78 = (int)param_2[1] + local_68;
            local_80 = *param_2;
            *(int *)(param_2 + 1) = local_78;
            FUN_0070e430(&local_80,&local_70);
          }
          if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
            local_70 = (long *)&DAT_00273027;
            local_68 = 2;
            FUN_008eb614(param_2,&local_70);
          }
          else {
            local_78 = (int)param_2[1] + 2;
            local_80 = *param_2;
            local_70 = (long *)&DAT_00273027;
            *(int *)(param_2 + 1) = local_78;
            local_68 = 2;
            FUN_0070e430(&local_80,&local_70);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != *(uint *)(plVar4 + 1));
      }
      if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
        local_70 = (long *)&DAT_00273027;
        local_68 = 2;
        FUN_008eb614(param_2,&local_70);
      }
      else {
        local_78 = (int)param_2[1] + 2;
        local_80 = *param_2;
        local_70 = (long *)&DAT_00273027;
        *(int *)(param_2 + 1) = local_78;
        local_68 = 2;
        FUN_0070e430(&local_80,&local_70);
      }
      lVar3 = *(long *)(param_1[2] + uVar7 * 8);
      if (*(long **)(lVar3 + 0x20) == (long *)0x0) {
        local_68 = *(int *)(lVar3 + 0x18);
        local_70 = *(long **)(lVar3 + 0x10);
        if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_68) {
          FUN_008eb614(param_2,&local_70);
        }
        else {
          local_78 = (int)param_2[1] + local_68;
          local_80 = *param_2;
          *(int *)(param_2 + 1) = local_78;
          FUN_0070e430(&local_80,&local_70);
        }
      }
      else {
        (**(code **)(**(long **)(lVar3 + 0x20) + 0x10))(&local_70);
                    /* try { // try from 010a0a9c to 010a0a9f has its CatchHandler @ 010a0e58 */
        lVar3 = (**(code **)(*local_70 + 0x20))();
        local_90 = "MIME multipart body is too large";
        local_88 = 0x20;
                    /* try { // try from 010a0ac8 to 010a0adf has its CatchHandler @ 010a0e54 */
        FUN_0107f7f8((long)(ulong)(0x7fffffff - (int)param_2[1]) <= lVar3,&local_90,
                     "/builds/master/acrobits/ali/src/ali_mime_multipart.cpp",0x19000000036);
                    /* try { // try from 010a0aec to 010a0b0f has its CatchHandler @ 010a0e5c */
        iVar1 = (**(code **)(*local_70 + 0x20))();
        iVar5 = (int)param_2[1] + iVar1;
        if (iVar1 < 0) {
          *(int *)(param_2 + 1) = iVar5;
        }
        else if (iVar1 == 0) {
          iVar5 = (int)param_2[1];
        }
        else {
          FUN_0070e38c(param_2,iVar5);
          lVar3 = param_2[1];
          *(int *)(param_2 + 1) = iVar5;
          __n = (long)iVar5 - (long)(int)lVar3;
          if ((int)__n != 0) {
            memset((void *)(*param_2 + (long)(int)lVar3),0,__n);
            iVar5 = (int)param_2[1];
          }
        }
        local_a0 = *param_2 + (long)(iVar5 - iVar1);
        local_98 = iVar1;
                    /* try { // try from 010a0bac to 010a0bb3 has its CatchHandler @ 010a0e50 */
        (**(code **)(*local_70 + 0x18))(local_70,&local_a0);
        if (local_70 != (long *)0x0) {
          (**(code **)(*local_70 + 8))();
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(param_1 + 3));
  }
  if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
    local_68 = 2;
    local_70 = (long *)&DAT_00273027;
    FUN_008eb614(param_2,&local_70);
  }
  else {
    local_78 = (int)param_2[1] + 2;
    local_80 = *param_2;
    *(int *)(param_2 + 1) = local_78;
    local_70 = (long *)&DAT_00273027;
    local_68 = 2;
    FUN_0070e430(&local_80,&local_70);
  }
  if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
    local_68 = 2;
    local_70 = (long *)&DAT_002c1a3d;
    FUN_008eb614(param_2,&local_70);
  }
  else {
    local_78 = (int)param_2[1] + 2;
    local_80 = *param_2;
    *(int *)(param_2 + 1) = local_78;
    local_70 = (long *)&DAT_002c1a3d;
    local_68 = 2;
    FUN_0070e430(&local_80,&local_70);
  }
  local_68 = *(int *)(param_3 + 1);
  local_70 = (long *)*param_3;
  if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_68) {
    FUN_008eb614(param_2,&local_70);
  }
  else {
    local_78 = (int)param_2[1] + local_68;
    local_80 = *param_2;
    *(int *)(param_2 + 1) = local_78;
    FUN_0070e430(&local_80,&local_70);
  }
  if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
    local_68 = 2;
    local_70 = (long *)&DAT_002c1a3d;
    FUN_008eb614(param_2,&local_70);
    iVar5 = *(int *)(param_1 + 5);
  }
  else {
    local_78 = (int)param_2[1] + 2;
    local_80 = *param_2;
    *(int *)(param_2 + 1) = local_78;
    local_70 = (long *)&DAT_002c1a3d;
    local_68 = 2;
    FUN_0070e430(&local_80,&local_70);
    iVar5 = *(int *)(param_1 + 5);
  }
  if (iVar5 != 0) {
    if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < 2) {
      local_68 = 2;
      local_70 = (long *)&DAT_00273027;
      FUN_008eb614(param_2,&local_70);
    }
    else {
      local_78 = (int)param_2[1] + 2;
      local_80 = *param_2;
      *(int *)(param_2 + 1) = local_78;
      local_70 = (long *)&DAT_00273027;
      local_68 = 2;
      FUN_0070e430(&local_80,&local_70);
    }
    local_68 = *(int *)(param_1 + 5);
    local_70 = (long *)param_1[4];
    if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_68) {
      FUN_008eb614(param_2,&local_70);
    }
    else {
      local_78 = (int)param_2[1] + local_68;
      local_80 = *param_2;
      *(int *)(param_2 + 1) = local_78;
      FUN_0070e430(&local_80,&local_70);
    }
  }
  return param_2;
}


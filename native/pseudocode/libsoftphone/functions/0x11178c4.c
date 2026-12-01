// rea decompile_all
// name: FUN_011178c4
// address: 0x11178c4
// body: available
// range: 0x11178c4-0x1117c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011178c4(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  lVar8 = *(long *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x28) == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = 0;
    while( true ) {
      pvVar5 = (void *)**(undefined8 **)(lVar8 + lVar9 * 8);
      iVar2 = *(int *)((long)pvVar5 + -4);
      bVar3 = iVar2 == 8;
      iVar4 = iVar2;
      if (7 < iVar2) {
        iVar4 = 8;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar5,"protocol",(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 8;
        }
      }
      if (bVar3) break;
      lVar9 = lVar9 + 1;
    }
  }
  puVar7 = *(undefined4 **)(*(long *)(lVar8 + (long)(int)lVar9 * 8) + 8);
  local_80 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_80 = puVar7;
  }
  local_78 = puVar7[-1];
  uVar6 = FUN_0121d03c(param_1,&local_80);
  uVar6 = FUN_0121d138(uVar6,0x2f,1);
  lVar8 = *(long *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x28) == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = 0;
    while( true ) {
      pvVar5 = (void *)**(undefined8 **)(lVar8 + lVar9 * 8);
      iVar2 = *(int *)((long)pvVar5 + -4);
      bVar3 = iVar2 == 7;
      iVar4 = iVar2;
      if (6 < iVar2) {
        iVar4 = 7;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar5,"version",(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 7;
        }
      }
      if (bVar3) break;
      lVar9 = lVar9 + 1;
    }
  }
  puVar7 = *(undefined4 **)(*(long *)(lVar8 + (long)(int)lVar9 * 8) + 8);
  local_90 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_90 = puVar7;
  }
  local_88 = puVar7[-1];
  uVar6 = FUN_0121d03c(uVar6,&local_90);
  uVar6 = FUN_0121d138(uVar6,0x2f,1);
  lVar8 = *(long *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x28) == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = 0;
    while( true ) {
      pvVar5 = (void *)**(undefined8 **)(lVar8 + lVar9 * 8);
      iVar2 = *(int *)((long)pvVar5 + -4);
      bVar3 = iVar2 == 9;
      iVar4 = iVar2;
      if (8 < iVar2) {
        iVar4 = 9;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar5,"transport",(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 9;
        }
      }
      if (bVar3) break;
      lVar9 = lVar9 + 1;
    }
  }
  puVar7 = *(undefined4 **)(*(long *)(lVar8 + (long)(int)lVar9 * 8) + 8);
  local_a0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_a0 = puVar7;
  }
  local_98 = puVar7[-1];
  FUN_0121d03c(uVar6,&local_a0);
  uVar6 = FUN_0121d138(param_1,0x20,1);
  lVar8 = *(long *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x28) == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = 0;
    while( true ) {
      pvVar5 = (void *)**(undefined8 **)(lVar8 + lVar9 * 8);
      iVar2 = *(int *)((long)pvVar5 + -4);
      bVar3 = iVar2 == 4;
      iVar4 = iVar2;
      if (3 < iVar2) {
        iVar4 = 4;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar5,&DAT_0029e439,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 4;
        }
      }
      if (bVar3) break;
      lVar9 = lVar9 + 1;
    }
  }
  puVar7 = *(undefined4 **)(*(long *)(lVar8 + (long)(int)lVar9 * 8) + 8);
  local_b0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_b0 = puVar7;
  }
  local_a8 = puVar7[-1];
  FUN_0121d03c(uVar6,&local_b0);
  uVar1 = *(uint *)(param_2 + 0x28);
  lVar8 = *(long *)(param_2 + 0x20);
  if (uVar1 == 0) {
    uVar10 = 0;
LAB_01117b88:
    if ((((uint)uVar10 != uVar1) &&
        (lVar8 = *(long *)(lVar8 + (long)(int)(uint)uVar10 * 8), lVar8 != 0)) &&
       (*(int *)(*(long *)(lVar8 + 8) + -4) != 0)) {
      uVar6 = FUN_0121d138(param_1,0x3a,1);
      puVar7 = *(undefined4 **)(lVar8 + 8);
      local_c0 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_c0 = puVar7;
      }
      local_b8 = puVar7[-1];
      FUN_0121d03c(uVar6,&local_c0);
    }
  }
  else {
    uVar10 = 0;
    do {
      pvVar5 = (void *)**(undefined8 **)(lVar8 + uVar10 * 8);
      iVar2 = *(int *)((long)pvVar5 + -4);
      bVar3 = iVar2 == 4;
      iVar4 = iVar2;
      if (3 < iVar2) {
        iVar4 = 4;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar5,&DAT_00277c5c,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 4;
        }
      }
      if (bVar3) goto LAB_01117b88;
      uVar10 = uVar10 + 1;
    } while (uVar1 != uVar10);
  }
  local_70 = "Params";
  local_68 = 6;
  FUN_01117594(0x3b,0x3b,param_1,param_2,1,&local_70);
  return;
}


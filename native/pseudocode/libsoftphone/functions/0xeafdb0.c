// rea decompile_all
// name: FUN_00eafdb0
// address: 0xeafdb0
// body: available
// range: 0xeafdb0-0xeb01a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eaff5c) */
/* WARNING: Removing unreachable block (ram,0x00eaff74) */
/* WARNING: Removing unreachable block (ram,0x00eb0164) */
/* WARNING: Removing unreachable block (ram,0x00eb017c) */

void FUN_00eafdb0(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  
  lVar9 = *(long *)(param_2 + 0x20);
  uVar1 = *(uint *)(param_2 + 0x28);
  if (uVar1 == 0) {
    uVar10 = 0;
LAB_00eafe40:
    if (((uint)uVar10 != uVar1) &&
       (lVar9 = *(long *)(lVar9 + (long)(int)(uint)uVar10 * 8), lVar9 != 0)) {
      local_68 = 4;
      local_70 = "from";
      lVar7 = FUN_008ad5b4(param_1 + 0x20,&local_70);
      lVar9 = *(long *)(lVar9 + 8);
      if (*(int *)(lVar9 + -4) != 0) {
        FUN_013a0a00(1,lVar9 + -8);
      }
      lVar8 = *(long *)(lVar7 + 8);
      *(long *)(lVar7 + 8) = lVar9;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar5 = (void *)(lVar8 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar4 == 1) {
          operator_delete__(pvVar5);
        }
      }
      goto LAB_00eaff88;
    }
  }
  else {
    uVar10 = 0;
    do {
      pvVar5 = (void *)**(undefined8 **)(lVar9 + uVar10 * 8);
      iVar2 = *(int *)((long)pvVar5 + -4);
      bVar3 = iVar2 == 2;
      iVar4 = iVar2;
      if (1 < iVar2) {
        iVar4 = 2;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar5,&DAT_00286bf2,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 2;
        }
      }
      if (bVar3) goto LAB_00eafe40;
      uVar10 = uVar10 + 1;
    } while (uVar1 != uVar10);
  }
  if (((*(int *)(param_3 + 0x4e8) != 0) || (*(int *)(param_3 + 0x4f8) != 0)) ||
     (*(int *)(param_3 + 0x508) != 0)) {
    FUN_00e9548c(auStack_80,param_3 + 0x4e0,param_3 + 0x500);
                    /* try { // try from 00eafef8 to 00eafeff has its CatchHandler @ 00eb01d8 */
    uVar6 = FUN_0121b69c(auStack_80);
    local_68 = 4;
    local_70 = "from";
                    /* try { // try from 00eaff1c to 00eaff23 has its CatchHandler @ 00eb01a8 */
    lVar9 = FUN_008ad5b4(param_1 + 0x20,&local_70);
    lVar7 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar6;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar5 = (void *)(lVar7 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar4 == 1) {
        operator_delete__(pvVar5);
      }
    }
    FUN_0121c4d4(auStack_80);
  }
LAB_00eaff88:
  uVar1 = *(uint *)(param_2 + 0x28);
  lVar9 = *(long *)(param_2 + 0x20);
  if (uVar1 == 0) {
    uVar10 = 0;
LAB_00eaffe8:
    if (((uint)uVar10 != uVar1) &&
       (lVar9 = *(long *)(lVar9 + (long)(int)(uint)uVar10 * 8), lVar9 != 0)) {
      local_70 = "to";
      local_68 = 2;
      lVar7 = FUN_008ad5b4(param_1 + 0x20,&local_70);
      lVar9 = *(long *)(lVar9 + 8);
      if (*(int *)(lVar9 + -4) != 0) {
        FUN_013a0a00(1,lVar9 + -8);
      }
      lVar8 = *(long *)(lVar7 + 8);
      *(long *)(lVar7 + 8) = lVar9;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar5 = (void *)(lVar8 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar4 == 1) {
          operator_delete__(pvVar5);
        }
      }
    }
  }
  else {
    uVar10 = 0;
    do {
      pvVar5 = (void *)**(undefined8 **)(lVar9 + uVar10 * 8);
      iVar2 = *(int *)((long)pvVar5 + -4);
      bVar3 = iVar2 == 4;
      iVar4 = iVar2;
      if (3 < iVar2) {
        iVar4 = 4;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar5,&DAT_0028cdd2,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 4;
        }
      }
      if (bVar3) goto LAB_00eaffe8;
      uVar10 = uVar10 + 1;
    } while (uVar1 != uVar10);
  }
  local_88 = 2;
  local_90 = &DAT_00286a4e;
  lVar9 = FUN_008f6710((long *)(param_2 + 0x20),&local_90);
  local_70 = "id";
  local_68 = 2;
  lVar7 = FUN_008ad5b4(param_1 + 0x20,&local_70);
  lVar9 = *(long *)(lVar9 + 8);
  if (*(int *)(lVar9 + -4) != 0) {
    FUN_013a0a00(1,lVar9 + -8);
  }
  lVar8 = *(long *)(lVar7 + 8);
  *(long *)(lVar7 + 8) = lVar9;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar5 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar4 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_68 = 6;
  local_70 = "result";
  uVar6 = FUN_0121b4a8(&local_70);
  local_70 = "type";
  local_68 = 4;
                    /* try { // try from 00eb0120 to 00eb012b has its CatchHandler @ 00eb01ec */
  lVar9 = FUN_008ad5b4(param_1 + 0x20,&local_70);
  lVar7 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar6;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar5 = (void *)(lVar7 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar4 == 1) {
      operator_delete__(pvVar5);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00c5de9c
// address: 0xc5de9c
// body: available
// range: 0xc5de9c-0xc5e36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5de9c(long param_1,undefined4 *param_2)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  size_t __n;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined8 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  lVar8 = *(long *)(param_1 + 0x20);
  uVar5 = *(uint *)(param_1 + 0x28);
  if (uVar5 != 0) {
    uVar9 = 0;
    do {
      pvVar6 = (void *)**(undefined8 **)(lVar8 + uVar9 * 8);
      iVar2 = *(int *)((long)pvVar6 + -4);
      bVar3 = iVar2 == 7;
      iVar4 = iVar2;
      if (6 < iVar2) {
        iVar4 = 7;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar6,"created",(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 7;
        }
      }
      if (bVar3) {
        if ((-1 < (int)uVar9) && ((int)uVar9 < (int)uVar5)) {
          local_70 = (undefined4 *)0x0;
          uVar9 = FUN_0121ec14(*(undefined8 *)(lVar8 + uVar9 * 8),&local_70);
          if (((uVar9 & 1) != 0) &&
             ((-0x80000001 < (long)local_70 && ((long)local_70 < 0x80000000)))) {
            param_2[0x22] = (int)local_70;
          }
          uVar5 = *(uint *)(param_1 + 0x28);
          lVar8 = *(long *)(param_1 + 0x20);
        }
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar5 != uVar9);
    if (uVar5 != 0) {
      uVar9 = 0;
      do {
        pvVar6 = (void *)**(undefined8 **)(lVar8 + uVar9 * 8);
        iVar2 = *(int *)((long)pvVar6 + -4);
        bVar3 = iVar2 == 7;
        iVar4 = iVar2;
        if (6 < iVar2) {
          iVar4 = 7;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(pvVar6,"expires",(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar2 == 7;
          }
        }
        if (bVar3) {
          if ((-1 < (int)uVar9) && ((int)uVar9 < (int)uVar5)) {
            local_70 = (undefined4 *)0x0;
            uVar9 = FUN_0121ec14(*(undefined8 *)(lVar8 + uVar9 * 8),&local_70);
            if (((uVar9 & 1) != 0) &&
               ((-0x80000001 < (long)local_70 && ((long)local_70 < 0x80000000)))) {
              *param_2 = (int)local_70;
            }
            uVar5 = *(uint *)(param_1 + 0x28);
            lVar8 = *(long *)(param_1 + 0x20);
          }
          break;
        }
        uVar9 = uVar9 + 1;
      } while (uVar5 != uVar9);
      if (uVar5 != 0) {
        uVar9 = 0;
        do {
          pvVar6 = (void *)**(undefined8 **)(lVar8 + uVar9 * 8);
          iVar2 = *(int *)((long)pvVar6 + -4);
          bVar3 = iVar2 == 5;
          iVar4 = iVar2;
          if (4 < iVar2) {
            iVar4 = 5;
          }
          if (iVar4 != 0) {
            iVar4 = memcmp(pvVar6,"flags",(long)iVar4);
            bVar3 = false;
            if (iVar4 == 0) {
              bVar3 = iVar2 == 5;
            }
          }
          if (bVar3) {
            if ((-1 < (int)uVar9) && ((int)uVar9 < (int)uVar5)) {
              local_70 = (undefined4 *)0x0;
              uVar9 = FUN_0121ec9c(*(undefined8 *)(lVar8 + uVar9 * 8),&local_70);
              if (((uVar9 & 1) != 0) && ((ulong)local_70 >> 0x20 == 0)) {
                param_2[1] = (int)local_70;
              }
            }
            break;
          }
          uVar9 = uVar9 + 1;
        } while (uVar5 != uVar9);
      }
    }
  }
  local_78 = 4;
  local_80 = &DAT_0028ce4e;
  lVar8 = FUN_008f6710((long *)(param_1 + 0x20),&local_80);
  puVar7 = *(undefined4 **)(lVar8 + 8);
  local_70 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_70 = puVar7;
  }
  local_68 = puVar7[-1];
  FUN_0121cc9c(param_2 + 0x24,&local_70);
  plVar1 = (long *)(param_1 + 0x10);
  local_90 = (undefined4 *)0x0;
  local_88 = 0;
  local_70 = (undefined4 *)&DAT_002ab743;
  local_68 = 3;
                    /* try { // try from 00c5e100 to 00c5e14b has its CatchHandler @ 00c5e378 */
  uVar5 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar5 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  puVar7 = *(undefined4 **)(lVar8 + 8);
  local_a0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_a0 = puVar7;
  }
  local_98 = puVar7[-1];
  FUN_0104d790(&local_90,&local_a0,0);
  local_b0 = param_2 + 2;
  local_a8 = 0x20;
  local_70 = local_90;
  local_68 = (undefined4)local_88;
  FUN_0070e68c(&local_b0,&local_70);
  local_88 = local_88 & 0xffffffff00000000;
  local_68 = 3;
  local_70 = (undefined4 *)&DAT_002bad44;
                    /* try { // try from 00c5e190 to 00c5e1db has its CatchHandler @ 00c5e374 */
  uVar5 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar5 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  puVar7 = *(undefined4 **)(lVar8 + 8);
  local_c0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_c0 = puVar7;
  }
  local_b8 = puVar7[-1];
  FUN_0104d790(&local_90,&local_c0,0);
  local_b0 = param_2 + 10;
  local_a8 = 0x20;
  local_70 = local_90;
  local_68 = (undefined4)local_88;
  FUN_0070e68c(&local_b0,&local_70);
  local_88 = local_88 & 0xffffffff00000000;
  local_68 = 3;
  local_70 = (undefined4 *)&DAT_0027c6c8;
                    /* try { // try from 00c5e220 to 00c5e26b has its CatchHandler @ 00c5e370 */
  uVar5 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar5 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  puVar7 = *(undefined4 **)(lVar8 + 8);
  local_d0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_d0 = puVar7;
  }
  local_c8 = puVar7[-1];
  FUN_0104d790(&local_90,&local_d0,0);
  local_b0 = param_2 + 0x1a;
  local_a8 = 0x20;
  local_70 = local_90;
  local_68 = (undefined4)local_88;
  FUN_0070e68c(&local_b0,&local_70);
  local_88 = local_88 & 0xffffffff00000000;
  local_68 = 3;
  local_70 = (undefined4 *)&DAT_0028529e;
                    /* try { // try from 00c5e2b0 to 00c5e2fb has its CatchHandler @ 00c5e36c */
  uVar5 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar5 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  puVar7 = *(undefined4 **)(lVar8 + 8);
  local_e0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_e0 = puVar7;
  }
  local_d8 = puVar7[-1];
  FUN_0104d790(&local_90,&local_e0,0);
  local_b0 = param_2 + 0x12;
  local_a8 = 0x20;
  local_70 = local_90;
  local_68 = (undefined4)local_88;
  FUN_0070e68c(&local_b0,&local_70);
  uVar5 = local_88._4_4_;
  __n = (size_t)(int)local_88._4_4_;
  local_88 = (ulong)local_88._4_4_ << 0x20;
  if (uVar5 != 0) {
    memset(local_90,0,__n);
  }
  if (local_90 != (undefined4 *)0x0) {
    operator_delete__(local_90);
  }
  return;
}


// rea decompile_all
// name: FUN_00966a54
// address: 0x966a54
// body: available
// range: 0x966a54-0x966e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00966a54(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  bool bVar8;
  uint uVar9;
  undefined8 *puVar10;
  long *local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  long *local_70;
  undefined8 uStack_68;
  
  if (*(long *)(param_1 + 0x18) == 0) {
    return 0;
  }
  local_c0 = (long *)0x2c2fdf;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0xd);
  iVar3 = FUN_010f6a84(param_2 + 0x20,&local_c0,0);
  if ((iVar3 < *(int *)(param_2 + 0x28)) && (*(long *)(param_2 + 0x20) != 0)) {
    lVar5 = *(long *)(param_2 + 0x20) + (long)iVar3 * 0x20;
    plVar7 = *(long **)(lVar5 + 0x10);
    local_88 = (undefined8 *)0x0;
    local_80 = 0;
    local_70 = (long *)&DAT_002b8fef;
    uStack_68 = CONCAT44(uStack_68._4_4_,2);
    local_c0 = (long *)&DAT_002bc31a;
    if (plVar7 != (long *)0x0) {
      local_c0 = plVar7;
    }
    uStack_b8 = CONCAT44(uStack_b8._4_4_,*(undefined4 *)(lVar5 + 0x18));
                    /* try { // try from 00966afc to 00966b13 has its CatchHandler @ 00966ea4 */
    FUN_0121bea4(&local_88,&local_c0,&local_70,0x7fffffff,1);
    if ((int)local_80 == 0) {
      bVar8 = true;
    }
    else {
      puVar1 = local_88 + (long)(int)local_80 * 2;
      bVar8 = true;
      puVar10 = local_88;
      do {
        iVar3 = *(int *)(puVar10 + 1);
        plVar7 = (long *)&DAT_002bc31a;
        if ((long *)*puVar10 != (long *)0x0) {
          plVar7 = (long *)*puVar10;
        }
        if (iVar3 < 8) {
          if (iVar3 == 7) {
LAB_00966ba8:
            if ((int)*plVar7 == 0x2d78616d && *(int *)((long)plVar7 + 3) == 0x6567612d) {
              uStack_b8 = CONCAT44(uStack_b8._4_4_,iVar3);
              local_98 = (void *)0x0;
              local_90 = 0;
              local_70 = (long *)&DAT_0029ee07;
              uStack_68 = CONCAT44(uStack_68._4_4_,1);
                    /* try { // try from 00966be0 to 00966bf7 has its CatchHandler @ 00966ec8 */
              local_c0 = plVar7;
              FUN_0121bea4(&local_98,&local_c0,&local_70,0x7fffffff,1);
              if ((int)local_90 == 2) {
                local_c0 = (long *)&DAT_002bc31a;
                if (*(long **)((long)local_98 + 0x10) != (long *)0x0) {
                  local_c0 = *(long **)((long)local_98 + 0x10);
                }
                uStack_68 = CONCAT44(uStack_68._4_4_,*(undefined4 *)((long)local_98 + 0x18));
                local_78 = 0;
                uStack_b8 = uStack_68;
                    /* try { // try from 00966c28 to 00966c3f has its CatchHandler @ 00966ec4 */
                local_70 = local_c0;
                uVar4 = FUN_010521d8(&local_78,0xffffffff80000000,0x7fffffff,&local_c0,&local_70);
                uVar2 = local_78;
                if (((uVar4 & 1) != 0) && ((int)uStack_68 == 0)) {
                    /* try { // try from 00966c50 to 00966c53 has its CatchHandler @ 00966ea0 */
                  iVar3 = FUN_012372a8();
                  *(int *)(param_2 + 0xc) = iVar3 + (int)uVar2;
                }
              }
              if ((int)local_90 != 0) {
                uVar4 = (long)(int)local_90 - 1;
                uVar9 = (uint)uVar4;
                local_90 = CONCAT44(local_90._4_4_,uVar9);
                FUN_0121c4d4((void *)((long)local_98 + uVar4 * 0x10));
                while (uVar9 != 0) {
                  lVar5 = (long)(int)local_90;
                  local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
                  local_90 = CONCAT44(local_90._4_4_,(int)(lVar5 + -1));
                  FUN_0121c4d4((void *)((long)local_98 + (lVar5 + -1) * 0x10));
                  uVar9 = (int)uVar4 - 1;
                  uVar4 = (ulong)uVar9;
                }
              }
              if (local_90._4_4_ != 0) {
                memset(local_98,0,(long)local_90._4_4_ << 4);
              }
              if (local_98 != (void *)0x0) {
                operator_delete__(local_98);
              }
            }
          }
        }
        else {
          if ((*plVar7 != 0x65686361632d6f6e) && (*plVar7 != 0x65726f74732d6f6e)) goto LAB_00966ba8;
          bVar8 = false;
        }
        puVar10 = puVar10 + 2;
      } while (puVar10 != puVar1);
      if ((int)local_80 != 0) {
        iVar3 = (int)local_80 + -1;
        local_80 = CONCAT44(local_80._4_4_,iVar3);
        FUN_0121c4d4(local_88 + (long)iVar3 * 2);
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          lVar5 = (long)(int)local_80;
          local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
          local_80 = CONCAT44(local_80._4_4_,(int)(lVar5 + -1));
          FUN_0121c4d4(local_88 + (lVar5 + -1) * 2);
        }
      }
    }
    if (local_80._4_4_ != 0) {
      memset(local_88,0,(long)local_80._4_4_ << 4);
    }
    if (local_88 != (undefined8 *)0x0) {
      operator_delete__(local_88);
    }
    if (!bVar8) goto LAB_00966e20;
  }
  if (*(char *)(param_1 + 0xd0) != '\0') {
    FUN_00968cf0(&local_c0,*(undefined8 *)(param_1 + 0x18));
    lVar5 = param_2 + 0x30;
    FUN_0121cd54(lVar5,&local_c0,0,0x7fffffff);
    FUN_0072ec74(param_2 + 0x40,&local_b0);
    if ((int)local_a8 != 0) {
      iVar3 = (int)local_a8 + -1;
      local_a8 = CONCAT44(local_a8._4_4_,iVar3);
      FUN_0121c4d4((void *)((long)local_b0 + (long)iVar3 * 0x10));
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar6 = (long)(int)local_a8;
        local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
        local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar6 + -1));
        FUN_0121c4d4((void *)((long)local_b0 + (lVar6 + -1) * 0x10));
      }
    }
    if (local_a8._4_4_ != 0) {
      memset(local_b0,0,(long)local_a8._4_4_ << 4);
    }
    if (local_b0 != (void *)0x0) {
      operator_delete__(local_b0);
    }
    local_b0 = (void *)0xffffffffffffffff;
    local_a8 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_c0);
    FUN_0123507c(lVar5);
    iVar3 = FUN_00805324(param_1 + 0xd8,lVar5,1);
    if (iVar3 == 0) {
      FUN_009689e4(*(undefined8 *)(param_1 + 0x18),param_2,param_1 + 0x100);
      return 1;
    }
  }
LAB_00966e20:
  local_70 = (long *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 00966e34 to 00966e3b has its CatchHandler @ 00966eb0 */
  FUN_010816cc(param_2 + 0x30,&local_70,*(undefined4 *)(param_2 + 0x48));
  local_c0 = (long *)&DAT_002bc31a;
  if (local_70 != (long *)0x0) {
    local_c0 = local_70;
  }
  uStack_b8 = CONCAT44(uStack_b8._4_4_,(int)uStack_68);
                    /* try { // try from 00966e54 to 00966e5b has its CatchHandler @ 00966eac */
  FUN_012342e4(&local_c0);
  FUN_0121c4d4(&local_70);
  return 0;
}


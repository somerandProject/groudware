// rea decompile_all
// name: FUN_00f4d4f8
// address: 0xf4d4f8
// body: available
// range: 0xf4d4f8-0xf4d8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf4d798 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4d8a0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f4d4f8(long param_1)

{
  size_t __n;
  long lVar1;
  char *__s2;
  int iVar2;
  ulong *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte bVar12;
  byte local_e8 [8];
  ulong local_e0;
  ulong uStack_d8;
  byte local_d0 [8];
  ulong local_c8;
  ulong uStack_c0;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_80;
  size_t sStack_78;
  char *local_70;
  byte *local_68;
  byte *local_60;
  undefined8 uStack_58;
  
  if (*(long *)(param_1 + 0x48) == 0) {
    if (*(char *)(param_1 + 0x30) != '\0') {
      local_60 = (byte *)0x0;
      uStack_58 = 0;
      local_68 = (byte *)0x0;
                    /* try { // try from 00f4d5a8 to 00f4d5af has its CatchHandler @ 00f4d9cc */
      uVar8 = FUN_00f728f0(*(undefined8 *)(param_1 + 0x28),&local_68);
      if ((uVar8 & 1) == 0) {
        uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4d7a8 to 00f4d7b7 has its CatchHandler @ 00f4d930 */
        FUN_00f1c8c0(auStack_b8,"cannot read directory: ");
                    /* try { // try from 00f4d7c4 to 00f4d7cf has its CatchHandler @ 00f4d91c */
        (**(code **)(**(long **)(param_1 + 0x28) + 0x78))(local_d0);
        uVar8 = (ulong)(local_d0[0] >> 1);
        uVar9 = (ulong)local_d0 | 1;
        if ((local_d0[0] & 1) != 0) {
          uVar8 = local_c8;
          uVar9 = uStack_c0;
        }
                    /* try { // try from 00f4d7ec to 00f4d7f3 has its CatchHandler @ 00f4d908 */
        puVar7 = (undefined8 *)FUN_00f1cf34(auStack_b8,uVar9,uVar8);
        local_90 = (void *)puVar7[2];
        uStack_98 = puVar7[1];
        local_a0 = *puVar7;
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
                    /* try { // try from 00f4d80c to 00f4d81f has its CatchHandler @ 00f4d8f4 */
        FUN_00f1c8c0(local_e8," list() returned NULL");
        uVar8 = (ulong)(local_e8[0] >> 1);
        uVar9 = (ulong)local_e8 | 1;
        if ((local_e8[0] & 1) != 0) {
          uVar8 = local_e0;
          uVar9 = uStack_d8;
        }
                    /* try { // try from 00f4d83c to 00f4d843 has its CatchHandler @ 00f4d8a4 */
        puVar3 = (ulong *)FUN_00f1cf34(&local_a0,uVar9,uVar8);
        local_70 = (char *)puVar3[2];
        sStack_78 = puVar3[1];
        local_80 = *puVar3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        uVar8 = (ulong)&local_80 | 1;
        if ((local_80 & 1) != 0) {
          uVar8 = (ulong)local_70;
        }
                    /* try { // try from 00f4d878 to 00f4d8a3 has its CatchHandler @ 00f4d938 */
        FUN_00f1a31c(uVar6,1,uVar8,0);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
      }
                    /* try { // try from 00f4d5b4 to 00f4d5c3 has its CatchHandler @ 00f4d9c8 */
      FUN_00f1c8c0(&local_a0,&DAT_002b8410);
      uVar8 = (ulong)(*(byte *)(param_1 + 8) >> 1);
      lVar1 = param_1 + 9;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar8 = *(ulong *)(param_1 + 0x10);
        lVar1 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 00f4d5e0 to 00f4d5eb has its CatchHandler @ 00f4d9a8 */
      puVar3 = (ulong *)FUN_00f22828(&local_a0,0,lVar1,uVar8);
      local_70 = (char *)puVar3[2];
      sStack_78 = puVar3[1];
      local_80 = *puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      if (((byte)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      pbVar5 = local_60;
      pbVar10 = local_68;
      uVar8 = local_80;
      if (local_68 == local_60) {
LAB_00f4d6b0:
        uVar6 = 0;
joined_r0x00f4d738:
        if ((uVar8 & 1) != 0) {
          operator_delete(local_70);
          pbVar10 = local_68;
        }
        if (pbVar10 == (byte *)0x0) {
          return uVar6;
        }
        if (local_60 == pbVar10) {
          pbVar5 = pbVar10;
        }
        else {
          bVar12 = local_60[-0x18];
          pbVar11 = local_60 + -0x18;
          pbVar5 = local_60;
          while( true ) {
            pbVar4 = pbVar11;
            if ((bVar12 & 1) != 0) {
              operator_delete(*(void **)(pbVar5 + -8));
            }
            if (pbVar10 == pbVar4) break;
            bVar12 = pbVar4[-0x18];
            pbVar11 = pbVar4 + -0x18;
            pbVar5 = pbVar4;
          }
          pbVar5 = local_68;
        }
        local_60 = pbVar10;
        operator_delete(pbVar5);
        return uVar6;
      }
      __n = local_80 >> 1 & 0x7f;
      __s2 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        __n = sStack_78;
        __s2 = local_70;
      }
      bVar12 = *local_68;
      pbVar11 = local_68;
      if ((bVar12 & 1) == 0) goto LAB_00f4d678;
      do {
        pbVar4 = *(byte **)(pbVar11 + 0x10);
        while( true ) {
          iVar2 = strncmp((char *)pbVar4,__s2,__n);
          if (iVar2 == 0) {
            if ((bVar12 & 1) == 0) {
              pbVar4 = pbVar11 + 1;
            }
            else {
              pbVar4 = *(byte **)(pbVar11 + 0x10);
            }
            if (pbVar4[__n] - 0x30 < 10) {
              uVar6 = 1;
              goto joined_r0x00f4d738;
            }
          }
          pbVar11 = pbVar11 + 0x18;
          if (pbVar5 == pbVar11) goto LAB_00f4d6b0;
          bVar12 = *pbVar11;
          if ((bVar12 & 1) != 0) break;
LAB_00f4d678:
          pbVar4 = pbVar11 + 1;
        }
      } while( true );
    }
  }
  else {
    uVar8 = *(ulong *)(param_1 + 0x50);
    if (uVar8 != 0) {
      uVar9 = 0;
      do {
        if (uVar8 == uVar9) {
          uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4d74c to 00f4d75f has its CatchHandler @ 00f4d994 */
          FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
          goto LAB_00f4d784;
        }
        if (0 < *(long *)(*(long *)(param_1 + 0x48) + uVar9 * 8)) {
          return 1;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar8);
      uVar9 = 0;
      if (uVar8 != 0) {
        do {
          if (*(long *)(*(long *)(param_1 + 0x48) + uVar9 * 8) == 0) {
            uVar8 = FUN_00f4d278(param_1,uVar9 & 0xffffffff);
            if ((uVar8 & 1) != 0) {
              return 1;
            }
            uVar8 = *(ulong *)(param_1 + 0x50);
          }
          uVar9 = uVar9 + 1;
          if (uVar8 <= uVar9) {
            return 0;
          }
        } while (uVar9 < uVar8);
      }
      uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4d770 to 00f4d783 has its CatchHandler @ 00f4d990 */
      FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
LAB_00f4d784:
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
    }
  }
  return 0;
}


// rea decompile_all
// name: FUN_0116ba38
// address: 0x116ba38
// body: available
// range: 0x116ba38-0x116bcef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116ba38(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined2 *puVar8;
  ulong uVar9;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined2 local_b8;
  undefined2 local_b6;
  undefined2 *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined2 local_38 [4];
  
  local_b8 = *(undefined2 *)(param_2 + 2);
  local_b6 = *(undefined2 *)(param_2 + 6);
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  local_b0 = (undefined2 *)0x0;
  local_60 = 0x40000000400;
  local_58 = 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    lVar7 = 0;
    uVar9 = 0;
    do {
      local_38[0] = 0;
      puVar1 = (undefined8 *)(*(long *)(param_2 + 8) + lVar7);
      if (*(char *)((long)puVar1 + 0x11) != '\0') {
        local_c0 = *(undefined4 *)(puVar1 + 1);
        local_c8 = &DAT_002bc31a;
        if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
          local_c8 = (undefined4 *)*puVar1;
        }
                    /* try { // try from 0116bb04 to 0116bb37 has its CatchHandler @ 0116bd00 */
        uVar4 = FUN_0119b090(local_38,&local_c8);
        if ((uVar4 & 1) != 0) {
          if ((int)uStack_a8 == uStack_a8._4_4_) {
            FUN_00d91994(&local_b0,(long)(int)uStack_a8,0,local_38,1);
          }
          else {
            local_b0[(int)uStack_a8] = local_38[0];
            uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)uStack_a8 + 1);
          }
        }
      }
      uVar9 = uVar9 + 1;
      lVar7 = lVar7 + 0x18;
    } while (uVar9 != *(uint *)(param_2 + 0x10));
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    lVar7 = 0;
    uVar9 = 0;
    do {
      local_38[0] = 0;
      puVar1 = (undefined8 *)(*(long *)(param_2 + 0x18) + lVar7);
      if (*(char *)((long)puVar1 + 0x11) != '\0') {
        local_d0 = *(undefined4 *)(puVar1 + 1);
        local_d8 = &DAT_002bc31a;
        if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
          local_d8 = (undefined4 *)*puVar1;
        }
                    /* try { // try from 0116bbac to 0116bbdf has its CatchHandler @ 0116bcfc */
        uVar4 = FUN_0119b300(local_38,&local_d8);
        if ((uVar4 & 1) != 0) {
          if ((int)uStack_98 == uStack_98._4_4_) {
            FUN_00d912d4(&local_a0,(long)(int)uStack_98,0,local_38,1);
          }
          else {
            *(undefined2 *)(local_a0 + (long)(int)uStack_98 * 2) = local_38[0];
            uStack_98 = CONCAT44(uStack_98._4_4_,(int)uStack_98 + 1);
          }
        }
      }
      uVar9 = uVar9 + 1;
      lVar7 = lVar7 + 0x18;
    } while (uVar9 != *(uint *)(param_2 + 0x20));
  }
  puVar2 = local_b0;
  iVar3 = (int)uStack_a8;
  uVar9 = uStack_a8 & 0xffffffff;
  iVar6 = (int)uStack_a8;
  if ((int)uStack_98 == 0) {
    if ((int)uStack_a8 == 0) {
      iVar5 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      puVar8 = local_b0;
      do {
        local_38[0] = *puVar8;
                    /* try { // try from 0116bc20 to 0116bc27 has its CatchHandler @ 0116bcf4 */
        uVar4 = FUN_0119b16c(local_38,local_b8);
        if ((uVar4 & 0xfffffffe) != 4) {
          puVar2[iVar6] = *puVar8;
          iVar6 = iVar6 + 1;
        }
        uVar9 = uVar9 - 1;
        puVar8 = puVar8 + 1;
      } while (uVar9 != 0);
      iVar5 = (int)uStack_a8;
    }
    iVar6 = (iVar5 - iVar3) + iVar6;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar6);
  }
  puVar2 = local_b0;
  lVar7 = 0;
  do {
    if (-lVar7 == (long)iVar6) goto LAB_0116bca8;
    local_38[0] = puVar2[(long)iVar6 + lVar7 + -1];
                    /* try { // try from 0116bc8c to 0116bc93 has its CatchHandler @ 0116bcf8 */
    uVar9 = FUN_0119b16c(local_38,local_b8);
    lVar7 = lVar7 + -1;
  } while ((uVar9 & 0xfffffffe) != 4);
  if ((int)lVar7 == 0) {
LAB_0116bca8:
    uStack_98 = uStack_98 & 0xffffffff00000000;
  }
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  local_60 = CONCAT44(*(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x2c));
                    /* try { // try from 0116bcc0 to 0116bccb has its CatchHandler @ 0116bcf0 */
  FUN_01189da8(param_1,&local_b8);
  FUN_0116bd14(&local_b8);
  return;
}


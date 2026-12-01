// rea decompile_all
// name: FUN_009f325c
// address: 0x9f325c
// body: available
// range: 0x9f325c-0x9f34ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f325c(undefined8 param_1,long param_2,undefined8 *param_3)

{
  short *psVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined *puVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *local_90;
  undefined8 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined8 uStack_68;
  
  uStack_68 = param_3[1];
  local_70 = (undefined *)*param_3;
  local_90 = (undefined8 *)0x0;
  local_88 = 0;
  local_80 = &DAT_0028a274;
  local_78 = 1;
                    /* try { // try from 009f32a8 to 009f32bf has its CatchHandler @ 009f34b4 */
  FUN_0121bea4(&local_90,&local_70,&local_80,0x7fffffff,1);
  puVar3 = local_90;
  puVar5 = (undefined *)*param_3;
  iVar2 = *(int *)(param_3 + 1);
  if ((*(char *)(param_2 + 0xab9) == '\0') && (iVar7 = iVar2 + -3, 2 < iVar2)) {
    uVar9 = 3;
    do {
      uVar8 = (long)(int)uVar9 - 1;
      if (puVar5[(long)(int)uVar8 + (long)iVar7] != "broadsoft.callthrough"[(long)(int)uVar9 + 0x15]
         ) {
        if (iVar7 == 0) goto LAB_009f3328;
        iVar7 = iVar7 + -1;
        uVar8 = 3;
      }
      uVar9 = uVar8 & 0xffffffff;
    } while ((int)uVar8 != 0);
    if (iVar7 != iVar2) {
      iVar2 = (int)local_88;
      uVar9 = local_88 & 0xffffffff;
      if ((int)local_88 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        puVar10 = local_90;
        do {
          if (*(int *)(puVar10 + 1) == 3) {
            psVar1 = (short *)&DAT_002bc31a;
            if ((short *)*puVar10 != (short *)0x0) {
              psVar1 = (short *)*puVar10;
            }
            if (*psVar1 != 0x3031 || (char)psVar1[1] != '7') goto LAB_009f33f4;
          }
          else {
LAB_009f33f4:
            lVar6 = (long)iVar7;
            iVar7 = iVar7 + 1;
            FUN_0121cd54(puVar3 + lVar6 * 2,puVar10,0,0x7fffffff);
          }
          uVar9 = uVar9 - 1;
          puVar10 = puVar10 + 2;
        } while (uVar9 != 0);
      }
      if (iVar2 != iVar7) {
        iVar7 = iVar7 - iVar2;
        do {
          lVar6 = (long)(int)local_88;
          local_88 = CONCAT44(local_88._4_4_,(int)(lVar6 + -1));
          FUN_0121c4d4(local_90 + (lVar6 + -1) * 2);
          bVar4 = iVar7 != -1;
          iVar7 = iVar7 + 1;
        } while (bVar4);
      }
      local_70 = &DAT_0028a274;
      uStack_68 = CONCAT44(uStack_68._4_4_,1);
                    /* try { // try from 009f3498 to 009f34a7 has its CatchHandler @ 009f34ac */
      FUN_008e2c88(param_1,local_90,local_90 + (long)(int)local_88 * 2,&local_70,&local_80);
      goto LAB_009f3344;
    }
  }
LAB_009f3328:
  *param_3 = 0;
  *(undefined4 *)(param_3 + 1) = 0;
  uStack_68 = CONCAT44(uStack_68._4_4_,iVar2);
                    /* try { // try from 009f3338 to 009f3343 has its CatchHandler @ 009f34b0 */
  local_70 = puVar5;
  FUN_0121c414(param_1,&local_70);
LAB_009f3344:
  if ((int)local_88 != 0) {
    iVar2 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar2);
    FUN_0121c4d4(local_90 + (long)iVar2 * 2);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar6 = (long)(int)local_88;
      local_88._4_4_ = (int)(local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4(local_90 + (lVar6 + -1) * 2);
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (undefined8 *)0x0) {
    operator_delete__(local_90);
  }
  return;
}


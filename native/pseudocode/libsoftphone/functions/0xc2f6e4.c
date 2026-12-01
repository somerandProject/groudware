// rea decompile_all
// name: FUN_00c2f6e4
// address: 0xc2f6e4
// body: available
// range: 0xc2f6e4-0xc2f937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c2f6e4(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined4 *__s1;
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  int local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined4 local_58;
  ulong local_38;
  
  local_70 = (undefined4 *)local_64;
  local_68 = 0;
  local_64[0] = 0;
  local_78 = 0;
  local_80 = (long *)0x0;
  if ((int)param_3[1] < 1) {
    local_78._0_4_ = 0;
  }
  else {
    lVar7 = 0;
    do {
      iVar1 = local_68;
      if ((*(byte *)(*param_3 + lVar7) & 0xfe) == 0x28) {
        if (local_68 != 0) {
          iVar2 = local_68;
          if (6 < local_68) {
            iVar2 = 7;
          }
          __s1 = &DAT_002bc31a;
          if (local_70 != (undefined4 *)0x0) {
            __s1 = local_70;
          }
          iVar2 = memcmp(__s1,"silence",(long)iVar2);
          if ((iVar2 != 0) || (iVar1 != 7)) {
            if ((int)local_78 == local_78._4_4_) {
                    /* try { // try from 00c2f748 to 00c2f803 has its CatchHandler @ 00c2f940 */
              FUN_008b2610(&local_80,(long)(int)local_78,0,&local_70,1);
            }
            else {
              FUN_0121c350(local_80 + (long)(int)local_78 * 2,&local_70,0,0x7fffffff);
              local_78 = CONCAT44(local_78._4_4_,(int)local_78 + 1);
            }
          }
        }
        local_68 = 0;
        *(undefined1 *)local_70 = 0;
      }
      else {
        FUN_0121d138(&local_70,*(byte *)(*param_3 + lVar7),1);
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < (int)param_3[1]);
    if ((int)local_78 == 1) {
      local_38 = 0;
      local_58 = (undefined4)local_80[1];
      local_60 = &DAT_002bc31a;
      if ((undefined4 *)*local_80 != (undefined4 *)0x0) {
        local_60 = (undefined4 *)*local_80;
      }
                    /* try { // try from 00c2f834 to 00c2f84b has its CatchHandler @ 00c2f93c */
      uVar3 = FUN_01051e1c(&local_38,0xffffffff80000000,0x7fffffff,&local_60,0);
      uVar6 = local_38;
      if (((uVar3 & 1) == 0) || ((int)local_38 < 1)) {
        *param_1 = 0;
        iVar1 = (int)local_78;
      }
      else {
                    /* try { // try from 00c2f85c to 00c2f863 has its CatchHandler @ 00c2f938 */
        puVar4 = operator_new(0x28);
        puVar4[4] = 0;
        *param_1 = puVar4;
        puVar4[3] = 0x3f800000;
        puVar4[2] = 0x3f800000;
        *puVar4 = &PTR_LAB_013db350;
        puVar4[1] = uVar6 & 0xffffffff;
        iVar1 = (int)local_78;
      }
      goto joined_r0x00c2f8b0;
    }
  }
  *param_1 = 0;
  iVar1 = (int)local_78;
joined_r0x00c2f8b0:
  if (iVar1 != 0) {
    uVar6 = (long)iVar1 - 1;
    uVar5 = (uint)uVar6;
    local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
    local_78 = CONCAT44(local_78._4_4_,uVar5);
    FUN_0121c4d4(local_80 + uVar6 * 2);
    while (uVar5 != 0) {
      lVar7 = (long)(int)local_78;
      local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar7 + -1));
      FUN_0121c4d4(local_80 + (lVar7 + -1) * 2);
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar5;
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (long *)0x0) {
    operator_delete__(local_80);
  }
  FUN_0121c4d4(&local_70);
  return;
}


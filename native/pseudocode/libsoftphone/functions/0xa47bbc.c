// rea decompile_all
// name: FUN_00a47bbc
// address: 0xa47bbc
// body: available
// range: 0xa47bbc-0xa48063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a47bbc(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  undefined8 uVar2;
  char **ppcVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  uint uVar9;
  char *local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  long local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 local_58;
  
  ppcVar3 = &local_d0;
  local_d0 = "avatar_checksum";
  local_c8._0_4_ = 0xf;
  FUN_00a4d24c(param_4,&local_d0,param_2);
  local_d0 = (char *)*param_3;
  local_58 = CONCAT44(local_58._4_4_,10);
  local_60 = "avatar_url";
  local_c8._0_4_ = *(undefined4 *)(param_3 + 1);
  FUN_0121c414(&local_70,&local_d0);
                    /* try { // try from 00a47c3c to 00a47c4b has its CatchHandler @ 00a480ac */
  FUN_0095f018(param_4,&local_60,&local_70);
  FUN_0121c4d4(&local_70);
  if ((*(int *)(param_3 + 1) == 0) &&
     (*(int *)(param_2 + 0x48) != 0 || *(int *)(param_2 + 0x58) != 0)) {
    local_d0 = (char *)((long)&local_c8 + 4);
    local_c0 = (long)&uStack_b8 + 4;
    local_b0 = (char *)0x0;
    local_a8 = 0;
    local_90 = (char *)0x0;
    local_88._0_4_ = 0;
    local_88._4_4_ = 0;
    local_c8 = 0;
    local_a0 = (long)&uStack_98 + 4;
    uStack_b8 = 0;
    local_78 = 0;
    uStack_98 = 0;
    local_80 = local_74;
    local_74[0] = 0;
                    /* try { // try from 00a47cfc to 00a47da3 has its CatchHandler @ 00a48084 */
    FUN_0121cbc8(&local_d0,param_2 + 0x10,0,0x7fffffff);
    FUN_0121cbc8(&local_c0,param_2 + 0x20,0,0x7fffffff);
    FUN_0072fb34(&local_60,param_2 + 0x30);
    uVar2 = local_a8;
    pcVar6 = local_b0;
    local_b0 = local_60;
    local_60 = pcVar6;
    local_a8 = local_58;
    local_58 = uVar2;
    FUN_006a769c(&local_60);
    FUN_0121cbc8(&local_a0,param_2 + 0x40,0,0x7fffffff);
    uVar9 = *(uint *)(param_2 + 0x58);
    pcVar6 = *(char **)(param_2 + 0x50);
    if ((int)(uint)local_88 < (int)uVar9) {
      if (local_88._4_4_ < (int)uVar9) {
        local_58 = CONCAT44(local_58._4_4_,uVar9);
        local_60 = pcVar6;
        FUN_007303ac(&local_90,&local_60);
      }
      else {
        uVar8 = (ulong)(uVar9 - (uint)local_88);
        if (uVar9 - (uint)local_88 != 0) {
          pcVar7 = pcVar6 + (long)(int)(uint)local_88 * 0x10;
          do {
                    /* try { // try from 00a47dfc to 00a47e0b has its CatchHandler @ 00a48094 */
            FUN_0121c350(local_90 + (long)(int)(uint)local_88 * 0x10,pcVar7,0,0x7fffffff);
            uVar8 = uVar8 - 1;
            pcVar7 = pcVar7 + 0x10;
            local_88._0_4_ = (uint)local_88 + 1;
          } while (uVar8 != 0);
        }
        if (local_90 < pcVar6) {
          if ((uint)local_88 != 0) {
            uVar8 = (ulong)(uint)local_88;
            pcVar7 = local_90;
            do {
                    /* try { // try from 00a47e38 to 00a47e4b has its CatchHandler @ 00a4807c */
              FUN_0121cbc8(pcVar7,pcVar6,0,0x7fffffff);
              uVar8 = uVar8 - 1;
              pcVar6 = pcVar6 + 0x10;
              pcVar7 = pcVar7 + 0x10;
            } while (uVar8 != 0);
          }
        }
        else if (((uint)local_88 != 0) && (local_90 != pcVar6)) {
          lVar4 = (-(ulong)((uint)local_88 >> 0x1f) & 0xfffffff000000000 |
                  (ulong)(uint)local_88 << 4) - 0x10;
          pcVar6 = pcVar6 + lVar4;
          pcVar7 = local_90 + lVar4;
          uVar9 = (uint)local_88;
          do {
                    /* try { // try from 00a47f14 to 00a47f27 has its CatchHandler @ 00a48078 */
            FUN_0121cbc8(pcVar7,pcVar6,0,0x7fffffff);
            uVar9 = uVar9 - 1;
            pcVar6 = pcVar6 + -0x10;
            pcVar7 = pcVar7 + -0x10;
          } while (uVar9 != 0);
        }
      }
    }
    else {
      uVar1 = uVar9;
      if ((int)(uint)local_88 <= (int)uVar9) {
        uVar1 = (uint)local_88;
      }
      uVar8 = (ulong)uVar1;
      if (local_90 < pcVar6) {
        pcVar7 = local_90;
        if (uVar1 != 0) {
          do {
                    /* try { // try from 00a47dbc to 00a47dcf has its CatchHandler @ 00a48098 */
            FUN_0121cbc8(pcVar7,pcVar6,0,0x7fffffff);
            uVar8 = uVar8 - 1;
            pcVar6 = pcVar6 + 0x10;
            pcVar7 = pcVar7 + 0x10;
          } while (uVar8 != 0);
        }
      }
      else if ((local_90 != pcVar6) && (uVar1 != 0)) {
        lVar4 = (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4) - 0x10;
        pcVar6 = pcVar6 + lVar4;
        pcVar7 = local_90 + lVar4;
        do {
                    /* try { // try from 00a47e7c to 00a47e8f has its CatchHandler @ 00a48080 */
          FUN_0121cbc8(pcVar7,pcVar6,0,0x7fffffff);
          uVar1 = (int)uVar8 - 1;
          uVar8 = (ulong)uVar1;
          pcVar6 = pcVar6 + -0x10;
          pcVar7 = pcVar7 + -0x10;
        } while (uVar1 != 0);
      }
      uVar1 = (uint)local_88;
      iVar5 = (uint)local_88 - uVar9;
      if ((uint)local_88 != uVar9) {
        local_88._0_4_ = (uint)local_88 - 1;
        FUN_0121c4d4(local_90 + (long)(int)(uint)local_88 * 0x10);
        if (iVar5 != 1) {
          iVar5 = uVar9 - uVar1;
          do {
            iVar5 = iVar5 + 1;
            lVar4 = (long)(int)(uint)local_88;
            local_88._0_4_ = (uint)(lVar4 + -1);
            FUN_0121c4d4(local_90 + (lVar4 + -1) * 0x10);
          } while (iVar5 != -1);
        }
      }
    }
    local_70 = (long)&uStack_68 + 4;
    lVar4 = *(long *)(param_2 + 0x50) + (long)*(int *)(param_2 + 0x58) * 0x10;
    pcVar6 = *(char **)(lVar4 + -0x10);
    uStack_68 = 0;
    local_60 = "";
    if (pcVar6 != (char *)0x0) {
      local_60 = pcVar6;
    }
                    /* try { // try from 00a47f70 to 00a47f7b has its CatchHandler @ 00a48068 */
    local_58._0_4_ = *(undefined4 *)(lVar4 + -8);
    FUN_0121d03c(&local_70,&local_60);
    FUN_0121cd54(&local_80,&local_70,0,0x7fffffff);
    FUN_0121c4d4(&local_70);
    local_58 = CONCAT44(local_58._4_4_,6);
    local_60 = "avatar";
                    /* try { // try from 00a47fac to 00a47fbf has its CatchHandler @ 00a48064 */
    FUN_00a542c8(param_5,&local_60,&local_d0);
    FUN_0121c4d4(&local_80);
    if ((uint)local_88 != 0) {
      uVar9 = (uint)local_88 - 1;
      local_88._0_4_ = uVar9;
      FUN_0121c4d4(local_90 + (long)(int)uVar9 * 0x10);
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        lVar4 = (long)(int)(uint)local_88;
        local_88._0_4_ = (uint)(lVar4 + -1);
        FUN_0121c4d4(local_90 + (lVar4 + -1) * 0x10);
      }
    }
    if (local_88._4_4_ != 0) {
      memset(local_90,0,(long)local_88._4_4_ << 4);
    }
    if (local_90 != (char *)0x0) {
      operator_delete__(local_90);
    }
    local_90 = (char *)0xffffffffffffffff;
    local_88 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_a0);
    FUN_006a769c(&local_b0);
    FUN_0121c4d4(&local_c0);
  }
  else {
    local_d0 = "avatar";
    local_60 = (char *)((long)&local_58 + 4);
    local_c8 = CONCAT44(local_c8._4_4_,6);
    local_58 = 0;
                    /* try { // try from 00a47c90 to 00a47c9f has its CatchHandler @ 00a48088 */
    FUN_0095f018(param_4,&local_d0,&local_60);
    ppcVar3 = &local_60;
  }
  FUN_0121c4d4(ppcVar3);
  return;
}


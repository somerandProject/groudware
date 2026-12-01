// rea decompile_all
// name: FUN_006a9de4
// address: 0x6a9de4
// body: available
// range: 0x6a9de4-0x6aa4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a9de4(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined8 *puVar6;
  char *local_140;
  undefined4 local_138;
  undefined1 auStack_120 [16];
  undefined **local_110;
  undefined8 *local_108;
  void *local_100;
  undefined8 local_f8;
  undefined **local_e8;
  undefined **local_e0;
  undefined8 *local_d8;
  undefined **local_d0 [2];
  undefined **local_c0;
  undefined **local_b8;
  undefined8 *local_b0;
  undefined **local_a8 [4];
  undefined *local_88;
  undefined **local_80 [3];
  int local_68;
  
  local_c0 = &PTR_FUN_013a97c0;
  local_b8 = (undefined **)0x0;
  local_80[0] = &PTR_FUN_013a97c0;
  local_80[1] = (undefined **)0x0;
  local_88 = &DAT_014a2908;
  FUN_0126cb58(&local_c0);
  local_e8 = &PTR_FUN_013a97c0;
  local_e0 = (undefined **)0x0;
  local_a8[0] = &PTR_FUN_013a97c0;
  local_a8[1] = (undefined **)0x0;
  local_a8[2] = &PTR_LAB_013aff88;
  local_a8[3] = &PTR_LAB_013affb0;
  local_b0 = &DAT_014a0e90;
  FUN_0126cb58(&local_e8);
  local_110 = &PTR_FUN_013a97c0;
  local_108 = (undefined8 *)0x0;
  local_d0[0] = &PTR_FUN_013a97c0;
  local_d0[1] = (undefined **)0x0;
  local_d8 = &DAT_014a0e90;
  local_c0 = &PTR_LAB_013afb50;
  local_b8 = &PTR_LAB_013afb78;
  FUN_0126cb58(&local_110);
  local_e8 = &PTR_LAB_013afb50;
  local_e0 = &PTR_LAB_013afb78;
                    /* try { // try from 006a9e8c to 006a9e97 has its CatchHandler @ 006aa534 */
  FUN_006aa5a8(&local_110,param_1 + 0x98);
                    /* try { // try from 006a9eac to 006a9eaf has its CatchHandler @ 006aa514 */
  FUN_0127a5f4(local_a8 + 3,auStack_120 + (long)(local_110[-3] + 0x10));
  local_108 = &DAT_013a97e0;
  FUN_0126cb58(&local_f8);
  if ((*(char **)((long)local_80 + (long)local_a8[2][-3]) != (char *)0x0) &&
     (**(char **)((long)local_80 + (long)local_a8[2][-3]) == '\0')) {
    local_140 = "callResult";
    local_138 = 10;
                    /* try { // try from 006a9efc to 006a9f0b has its CatchHandler @ 006aa4e4 */
    FUN_0121c414(&local_110,&local_140);
    local_100 = (void *)0x0;
    local_f8 = 0;
                    /* try { // try from 006a9f10 to 006a9f17 has its CatchHandler @ 006aa4e8 */
    uVar2 = FUN_012c860c(local_a8 + 2);
    puVar6 = (undefined8 *)((ulong)&local_140 | 4);
    uVar5 = 1;
    do {
      if ((uVar5 & uVar2) != 0) {
        *puVar6 = 0;
        puVar6[1] = 0;
        *(undefined8 *)((long)puVar6 + 0xe) = 0;
        local_140 = (char *)CONCAT44(local_140._4_4_,1);
                    /* try { // try from 006a9f54 to 006a9f5f has its CatchHandler @ 006aa550 */
        FUN_0104f834(&local_140,uVar5);
        local_68 = (int)local_140 + -1;
                    /* try { // try from 006a9f70 to 006a9f7b has its CatchHandler @ 006aa54c */
        local_80[2] = (undefined **)puVar6;
        FUN_0121c414(auStack_120,local_80 + 2);
                    /* try { // try from 006a9f7c to 006a9f8b has its CatchHandler @ 006aa53c */
        FUN_006aa684(&local_100,auStack_120,0);
        FUN_0121c4d4(auStack_120);
      }
      uVar5 = uVar5 * 2;
    } while ((int)uVar5 < 0x801);
                    /* try { // try from 006a9f9c to 006a9fa7 has its CatchHandler @ 006aa4e8 */
    FUN_006aa814(param_2 + 0x88,&local_110,0);
    if ((int)local_f8 != 0) {
      iVar1 = (int)local_f8 + -1;
      local_f8 = CONCAT44(local_f8._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_100 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)local_f8;
        local_f8._4_4_ = (int)((ulong)local_f8 >> 0x20);
        local_f8 = CONCAT44(local_f8._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4((void *)((long)local_100 + (lVar4 + -1) * 0x10));
      }
    }
    if (local_f8._4_4_ != 0) {
      memset(local_100,0,(long)local_f8._4_4_ << 4);
    }
    if (local_100 != (void *)0x0) {
      operator_delete__(local_100);
    }
    local_100 = (void *)0xffffffffffffffff;
    local_f8 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_110);
  }
                    /* try { // try from 006aa02c to 006aa037 has its CatchHandler @ 006aa510 */
  FUN_006a5568(&local_110,param_1 + 0xa8);
                    /* try { // try from 006aa054 to 006aa057 has its CatchHandler @ 006aa4f8 */
  FUN_0127a5f4((undefined *)((long)local_d0 + (long)(local_c0[-3] + 0x10)),
               auStack_120 + (long)(local_110[-3] + 0x10));
  local_108 = &DAT_013a97e0;
  FUN_0126cb58(&local_f8);
  if ((*(char **)((long)local_a8 + (long)local_c0[-3]) != (char *)0x0) &&
     (**(char **)((long)local_a8 + (long)local_c0[-3]) == '\0')) {
                    /* try { // try from 006aa084 to 006aa08b has its CatchHandler @ 006aa4ec */
    uVar3 = FUN_012bccc8(&local_c0);
    if ((uVar3 & 1) == 0) {
      local_140 = "recording";
      local_138 = 9;
                    /* try { // try from 006aa120 to 006aa12b has its CatchHandler @ 006aa4d0 */
      FUN_0121c414(&local_110,&local_140);
      local_100 = (void *)0x0;
      local_f8 = 0;
                    /* try { // try from 006aa134 to 006aa143 has its CatchHandler @ 006aa4cc */
      FUN_006aaa40(param_2 + 0x98,&local_110,0);
      if ((int)local_f8 != 0) {
        iVar1 = (int)local_f8 + -1;
        local_f8 = CONCAT44(local_f8._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_100 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar4 = (long)(int)local_f8;
          local_f8._4_4_ = (int)((ulong)local_f8 >> 0x20);
          local_f8 = CONCAT44(local_f8._4_4_,(int)(lVar4 + -1));
          FUN_0121c4d4((void *)((long)local_100 + (lVar4 + -1) * 0x10));
        }
      }
    }
    else {
      local_140 = "recording";
      local_138 = 9;
                    /* try { // try from 006aa0a8 to 006aa0b3 has its CatchHandler @ 006aa4e0 */
      FUN_0121c414(&local_110,&local_140);
      local_100 = (void *)0x0;
      local_f8 = 0;
                    /* try { // try from 006aa0bc to 006aa0cb has its CatchHandler @ 006aa4d4 */
      FUN_006aaa40(param_2 + 0x88,&local_110,0);
      if ((int)local_f8 != 0) {
        iVar1 = (int)local_f8 + -1;
        local_f8 = CONCAT44(local_f8._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_100 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar4 = (long)(int)local_f8;
          local_f8._4_4_ = (int)((ulong)local_f8 >> 0x20);
          local_f8 = CONCAT44(local_f8._4_4_,(int)(lVar4 + -1));
          FUN_0121c4d4((void *)((long)local_100 + (lVar4 + -1) * 0x10));
        }
      }
    }
    if (local_f8._4_4_ != 0) {
      memset(local_100,0,(long)local_f8._4_4_ << 4);
    }
    if (local_100 != (void *)0x0) {
      operator_delete__(local_100);
    }
    local_100 = (void *)0xffffffffffffffff;
    local_f8 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_110);
  }
                    /* try { // try from 006aa1c8 to 006aa1d3 has its CatchHandler @ 006aa4f4 */
  FUN_006a5568(&local_110,param_1 + 0xb8);
                    /* try { // try from 006aa1f0 to 006aa1f3 has its CatchHandler @ 006aa4f0 */
  FUN_0127a5f4((undefined *)((long)local_d0 + (long)(local_e8[-3] + -0x18)),
               auStack_120 + (long)(local_110[-3] + 0x10));
  local_108 = &DAT_013a97e0;
  FUN_0126cb58(&local_f8);
  if ((*(char **)((long)local_d0 + (long)local_e8[-3]) != (char *)0x0) &&
     (**(char **)((long)local_d0 + (long)local_e8[-3]) == '\0')) {
                    /* try { // try from 006aa220 to 006aa227 has its CatchHandler @ 006aa4ec */
    uVar3 = FUN_012bccc8(&local_e8);
    if ((uVar3 & 1) == 0) {
      local_140 = "recordingProtected";
      local_138 = 0x12;
                    /* try { // try from 006aa3b4 to 006aa3bf has its CatchHandler @ 006aa4b0 */
      FUN_0121c414(&local_110,&local_140);
      local_100 = (void *)0x0;
      local_f8 = 0;
                    /* try { // try from 006aa3c8 to 006aa3d7 has its CatchHandler @ 006aa4ac */
      FUN_006aaa40(param_2 + 0x98,&local_110,0);
      if ((int)local_f8 != 0) {
        iVar1 = (int)local_f8 + -1;
        local_f8 = CONCAT44(local_f8._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_100 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar4 = (long)(int)local_f8;
          local_f8._4_4_ = (int)((ulong)local_f8 >> 0x20);
          local_f8 = CONCAT44(local_f8._4_4_,(int)(lVar4 + -1));
          FUN_0121c4d4((void *)((long)local_100 + (lVar4 + -1) * 0x10));
        }
      }
      if (local_f8._4_4_ != 0) {
        memset(local_100,0,(long)local_f8._4_4_ << 4);
      }
      if (local_100 != (void *)0x0) {
        operator_delete__(local_100);
      }
    }
    else {
      local_140 = "recording";
      local_138 = 9;
                    /* try { // try from 006aa244 to 006aa24f has its CatchHandler @ 006aa4c8 */
      FUN_0121c414(&local_110,&local_140);
      local_100 = (void *)0x0;
      local_f8 = 0;
                    /* try { // try from 006aa258 to 006aa26b has its CatchHandler @ 006aa4bc */
      FUN_006aaa40(param_2 + 0x88,&local_110,0);
      if ((int)local_f8 != 0) {
        iVar1 = (int)local_f8 + -1;
        local_f8 = CONCAT44(local_f8._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_100 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar4 = (long)(int)local_f8;
          local_f8._4_4_ = (int)((ulong)local_f8 >> 0x20);
          local_f8 = CONCAT44(local_f8._4_4_,(int)(lVar4 + -1));
          FUN_0121c4d4((void *)((long)local_100 + (lVar4 + -1) * 0x10));
        }
      }
      if (local_f8._4_4_ != 0) {
        memset(local_100,0,(long)local_f8._4_4_ << 4);
      }
      if (local_100 != (void *)0x0) {
        operator_delete__(local_100);
      }
      local_100 = (void *)0xffffffffffffffff;
      local_f8 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_110);
      local_140 = "recordingProtected";
      local_138 = 0x12;
                    /* try { // try from 006aa304 to 006aa30f has its CatchHandler @ 006aa4b8 */
      FUN_0121c414(&local_110,&local_140);
      local_100 = (void *)0x0;
      local_f8 = 0;
                    /* try { // try from 006aa314 to 006aa327 has its CatchHandler @ 006aa4b4 */
      FUN_006aaa40(param_2 + 0x88,&local_110,0);
      if ((int)local_f8 != 0) {
        iVar1 = (int)local_f8 + -1;
        local_f8 = CONCAT44(local_f8._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_100 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar4 = (long)(int)local_f8;
          local_f8._4_4_ = (int)((ulong)local_f8 >> 0x20);
          local_f8 = CONCAT44(local_f8._4_4_,(int)(lVar4 + -1));
          FUN_0121c4d4((void *)((long)local_100 + (lVar4 + -1) * 0x10));
        }
      }
      if (local_f8._4_4_ != 0) {
        memset(local_100,0,(long)local_f8._4_4_ << 4);
      }
      if (local_100 != (void *)0x0) {
        operator_delete__(local_100);
      }
    }
    local_f8 = 0x3fffffff7fffffff;
    local_100 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(&local_110);
  }
  local_e0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_d0);
  local_b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_a8);
  local_a8[3] = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_80);
  return;
}


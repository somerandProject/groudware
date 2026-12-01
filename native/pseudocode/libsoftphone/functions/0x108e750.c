// rea decompile_all
// name: FUN_0108e750
// address: 0x108e750
// body: available
// range: 0x108e750-0x108e9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108e750(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long local_e8 [6];
  undefined4 local_b4;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0108e77c to 0108e797 has its CatchHandler @ 0108e9e0 */
  plVar1 = (long *)FUN_01306688();
  if (*plVar1 != 0) {
    lVar2 = FUN_01306688();
    if (*(long *)(lVar2 + 8) != 0) {
      lVar2 = FUN_01306688();
      if (*(long *)(lVar2 + 0x10) != 0) {
        local_b4 = 0;
                    /* try { // try from 0108e7a4 to 0108e7cb has its CatchHandler @ 0108e9cc */
        puVar3 = (undefined8 *)FUN_01306688();
        uVar4 = (*(code *)*puVar3)(*param_2,~param_3 & 1,0,0,0,&local_b4);
        *param_1 = uVar4;
        local_50 = (char *)((long)&uStack_48 + 4);
        uStack_48 = 0;
                    /* try { // try from 0108e7dc to 0108e807 has its CatchHandler @ 0108e9bc */
        uVar4 = FUN_0108f990(0);
        FUN_01092b54(local_e8,"/builds/master/acrobits/ali/src/ali_icu.cpp",0x2a0000002b,&local_50,0
                     ,uVar4);
        FUN_0121c4d4(&local_50);
        if (local_e8[0] != 0) {
          local_50 = (char *)0x0;
          uStack_48 = uStack_48 & 0xffffffff00000000;
          uStack_a8 = 3;
          local_b0 = &DAT_0029b1fb;
          uStack_68 = 3;
          uStack_64 = uStack_a4;
          local_60 = (undefined *)0x0;
          uStack_58 = 0;
          local_70 = "%{}";
                    /* try { // try from 0108e844 to 0108e8ab has its CatchHandler @ 0108e9d0 */
          FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
          lVar2 = local_e8[0] + 0x40;
          uStack_78 = uStack_48;
          local_80 = local_50;
          FUN_0117db64(lVar2,&local_80);
          uStack_98 = CONCAT44(uStack_54,uStack_58);
          local_88 = 0x28;
          local_90 = "ali::icu::transliterator::transliterator";
          local_a0 = local_60;
          FUN_0117d7a0(lVar2,&local_90,&local_a0);
          FUN_0117dc58(lVar2,&local_b0);
          local_60 = &DAT_0029b1fb;
          uStack_48._0_4_ = 0xc;
          local_50 = "Transform Id";
          uStack_58 = 3;
                    /* try { // try from 0108e8cc to 0108e8df has its CatchHandler @ 0108e9b8 */
          uVar4 = FUN_008bcf9c(local_e8,&local_50,&local_60,param_2);
          local_70 = "Forward";
          if ((param_3 & 1) == 0) {
            local_70 = "Reverse";
          }
          local_60 = &DAT_0029b1fb;
          _uStack_68 = CONCAT44(uStack_64,7);
          uStack_48._0_4_ = 9;
          uStack_58 = 3;
          local_50 = "Direction";
                    /* try { // try from 0108e920 to 0108e92f has its CatchHandler @ 0108e9b4 */
          uVar4 = FUN_008e22fc(uVar4,&local_50,&local_60,&local_70);
          local_60 = &DAT_0029b1fb;
          uStack_48._0_4_ = 0xe;
          local_50 = "Transliterator";
          uStack_58 = 3;
                    /* try { // try from 0108e950 to 0108e95f has its CatchHandler @ 0108e9b0 */
          uVar4 = FUN_0108f200(uVar4,&local_50,&local_60,param_1);
          local_60 = &DAT_0029b1fb;
          uStack_58 = 3;
          uStack_48 = CONCAT44(uStack_48._4_4_,6);
          local_50 = "Status";
                    /* try { // try from 0108e97c to 0108e98b has its CatchHandler @ 0108e9ac */
          FUN_008e24ac(uVar4,&local_50,&local_60,&local_b4);
        }
        FUN_0109275c(local_e8);
      }
    }
  }
  return;
}


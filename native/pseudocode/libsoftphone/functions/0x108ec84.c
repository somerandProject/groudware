// rea decompile_all
// name: FUN_0108ec84
// address: 0x108ec84
// body: available
// range: 0x108ec84-0x108ee7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108ec84(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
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
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0108ecac to 0108ecd3 has its CatchHandler @ 0108eeb0 */
  lVar1 = FUN_01306688();
  if (*(long *)(lVar1 + 0x28) != 0) {
    lVar1 = FUN_01306688();
    if (*(long *)(lVar1 + 0x30) != 0) {
      lVar1 = FUN_01306688();
      if (*(long *)(lVar1 + 0x38) != 0) {
        lVar1 = FUN_01306688();
        if (*(long *)(lVar1 + 0x48) != 0) {
          local_b4 = 0;
                    /* try { // try from 0108ece0 to 0108ecf3 has its CatchHandler @ 0108ee9c */
          lVar1 = FUN_01306688();
          uVar2 = (**(code **)(lVar1 + 0x28))(*param_2,&local_b4);
          *param_1 = uVar2;
          local_50 = (char *)((long)&uStack_48 + 4);
          uStack_48 = 0;
                    /* try { // try from 0108ed04 to 0108ed2f has its CatchHandler @ 0108ee8c */
          uVar2 = FUN_0108f990(0);
          FUN_01092b54(local_e8,"/builds/master/acrobits/ali/src/ali_icu.cpp",0x17a0000002b,
                       &local_50,0,uVar2);
          FUN_0121c4d4(&local_50);
          if (local_e8[0] != 0) {
            local_50 = (char *)0x0;
            uStack_48 = uStack_48 & 0xffffffff00000000;
            uStack_a8 = 3;
            local_b0 = &DAT_0029b1fb;
            uStack_68 = CONCAT44(uStack_a4,3);
            local_60 = (undefined *)0x0;
            uStack_58 = 0;
            local_70 = &DAT_0029b1fb;
                    /* try { // try from 0108ed6c to 0108edd3 has its CatchHandler @ 0108eea0 */
            FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
            lVar1 = local_e8[0] + 0x40;
            uStack_78 = uStack_48;
            local_80 = local_50;
            FUN_0117db64(lVar1,&local_80);
            uStack_98 = CONCAT44(uStack_54,uStack_58);
            local_88 = 0x1c;
            local_90 = "ali::icu::collator::collator";
            local_a0 = local_60;
            FUN_0117d7a0(lVar1,&local_90,&local_a0);
            FUN_0117dc58(lVar1,&local_b0);
            local_60 = &DAT_0029b1fb;
            uStack_48._0_4_ = 8;
            local_50 = "LocaleId";
            uStack_58 = 3;
                    /* try { // try from 0108edf4 to 0108ee07 has its CatchHandler @ 0108ee88 */
            uVar2 = FUN_008bcf9c(local_e8,&local_50,&local_60,param_2);
            uStack_48._0_4_ = 8;
            local_60 = &DAT_0029b1fb;
            uStack_58 = 3;
            local_50 = "Collator";
                    /* try { // try from 0108ee20 to 0108ee2f has its CatchHandler @ 0108ee84 */
            uVar2 = FUN_0108f200(uVar2,&local_50,&local_60,param_1);
            local_60 = &DAT_0029b1fb;
            uStack_48 = CONCAT44(uStack_48._4_4_,6);
            local_50 = "Status";
            uStack_58 = 3;
                    /* try { // try from 0108ee50 to 0108ee5f has its CatchHandler @ 0108ee80 */
            FUN_008e24ac(uVar2,&local_50,&local_60,&local_b4);
          }
          FUN_0109275c(local_e8);
        }
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00cf01d4
// address: 0xcf01d4
// body: available
// range: 0xcf01d4-0xcf056b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf01d4(long param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined *local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 local_118;
  char *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  
  uVar2 = *(undefined4 *)(param_2 + 1);
  FUN_00ced7cc(param_2,param_4);
  plVar7 = (long *)*param_4;
  if (*(int *)((long)plVar7 + -4) == 4) {
    if ((int)*plVar7 != 0x7473696c) goto LAB_00cf0270;
  }
  else if ((*(int *)((long)plVar7 + -4) != 0xe) ||
          (*plVar7 != 0x656372756f736572 || *(long *)((long)plVar7 + 6) != 0x737473696c2d6563))
  goto LAB_00cf0270;
  FUN_00cf0800(param_1,param_2,param_4);
LAB_00cf0270:
  uVar4 = FUN_0122b440(param_3 + 0x10,param_4);
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",0x4000000003c
               ,param_1 + 8,0,uVar5);
  if (local_f0[0] != 0) {
    local_90 = "Account Id";
    uStack_88._0_4_ = 10;
    local_128 = &DAT_0029b1fb;
    uStack_120 = 3;
                    /* try { // try from 00cf02e4 to 00cf040b has its CatchHandler @ 00cf05a4 */
    FUN_008ad3f0(local_f0,&local_90,&local_128,param_1 + 0x18);
    lVar1 = local_f0[0];
    local_c0 = &DAT_0029b1fb;
    uStack_b8 = 3;
    uStack_58 = CONCAT44(uStack_b4,3);
    local_90 = (char *)0x0;
    uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
    local_128 = (undefined *)0x0;
    uStack_120 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_90,&local_128,&local_c0,&local_60);
    lVar1 = lVar1 + 0x40;
    uStack_68 = uStack_88;
    local_70 = local_90;
    FUN_0117db64(lVar1,&local_70);
    uStack_a8 = CONCAT44(uStack_11c,uStack_120);
    local_98 = 0x32;
    local_a0 = "ResourceLists::Storage::copyInEntryFromXcapStorage";
    local_b0 = local_128;
    FUN_0117d7a0(lVar1,&local_a0,&local_b0);
    FUN_0117dc58(lVar1,&local_c0);
    local_c0 = &DAT_0029b1fb;
    local_90 = (char *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    uStack_b8 = 3;
    uStack_58 = CONCAT44(uStack_b4,3);
    local_128 = (undefined *)0x0;
    uStack_120 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_90,&local_128,&local_c0,&local_60);
    lVar1 = local_f0[0] + 0x40;
    uStack_68 = uStack_88;
    local_70 = local_90;
    FUN_0117db64(lVar1,&local_70);
    uStack_a8 = CONCAT44(uStack_11c,uStack_120);
    local_98 = 0x35;
    local_a0 = "\nCopying entry to local storage (after sanitization).";
    local_b0 = local_128;
    FUN_0117d7a0(lVar1,&local_a0,&local_b0);
    FUN_0117dc58(lVar1,&local_c0);
    puVar8 = (undefined4 *)*param_2;
    local_128 = (undefined *)0x0;
    uVar3 = *(undefined4 *)(param_2 + 1);
    uStack_120 = 0;
    local_118 = 0;
                    /* try { // try from 00cf0420 to 00cf0427 has its CatchHandler @ 00cf0590 */
    puVar6 = (undefined8 *)FUN_01223c54(&local_128);
    uStack_108 = puVar6[1];
    local_110 = (char *)*puVar6;
    local_60 = (undefined *)((long)&uStack_58 + 4);
    local_100 = puVar6[2];
    local_70 = (char *)&DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      local_70 = (char *)puVar8;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar3);
    uStack_58 = 0;
                    /* try { // try from 00cf0464 to 00cf0487 has its CatchHandler @ 00cf0594 */
    local_90 = local_110;
    uStack_88 = uStack_108;
    local_80 = local_100;
    uVar5 = FUN_01223d98(&local_60,&local_70,&local_90);
    FUN_0121c350(&local_a0,uVar5,0,0x7fffffff);
    FUN_0121c4d4(&local_60);
    local_60 = &DAT_0029b1fb;
    uStack_88._0_4_ = 0xd;
    local_90 = "Node Selector";
    uStack_58._0_4_ = 3;
                    /* try { // try from 00cf04b0 to 00cf04c3 has its CatchHandler @ 00cf0584 */
    uVar5 = FUN_008ad3f0(local_f0,&local_90,&local_60,&local_a0);
                    /* try { // try from 00cf04c8 to 00cf04db has its CatchHandler @ 00cf0580 */
    FUN_0122cb4c(&local_70,uVar4,2,0);
    local_60 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_88._4_4_,5);
    local_90 = "Entry";
    uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 00cf04fc to 00cf050f has its CatchHandler @ 00cf056c */
    FUN_00aa5c60(uVar5,&local_90,&local_60,&local_70);
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(&local_a0);
  }
  FUN_0109275c(local_f0);
  FUN_0121cf68(param_2,uVar2,0);
  return;
}


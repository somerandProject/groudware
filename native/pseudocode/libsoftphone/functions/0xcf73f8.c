// rea decompile_all
// name: FUN_00cf73f8
// address: 0xcf73f8
// body: available
// range: 0xcf73f8-0xcf76af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00cf73f8(undefined8 *param_1,long param_2)

{
  undefined **ppuVar1;
  long lVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined **local_d0;
  undefined4 local_c8 [10];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*(int *)(param_2 + 0x18) == 3) {
    psVar3 = (short *)&DAT_002bc31a;
    if (*(short **)(param_2 + 0x10) != (short *)0x0) {
      psVar3 = *(short **)(param_2 + 0x10);
    }
    if (*psVar3 == 0x3034 && (char)psVar3[1] == '1') {
      local_c8[0] = 0x10;
      local_d0 = (undefined **)0x2b4be4;
      iVar4 = FUN_010f6a84(param_1 + 0x6e,&local_d0,0);
      uVar5 = 0;
      if ((iVar4 < *(int *)(param_1 + 0x6f)) && (param_1[0x6e] != 0)) {
        lVar2 = param_1[0x6e] + (long)iVar4 * 0x20;
        pcVar7 = *(char **)(lVar2 + 0x10);
        uStack_38 = *(undefined4 *)(lVar2 + 0x18);
        local_40 = "";
        if (pcVar7 != (char *)0x0) {
          local_40 = pcVar7;
        }
        local_d0 = &PTR_LAB_013f4038;
        FUN_0121c414(local_c8,&local_40);
                    /* try { // try from 00cf74f0 to 00cf74fb has its CatchHandler @ 00cf76b0 */
        uVar5 = FUN_010f1d24(param_1 + 0x84,&local_d0);
        local_d0 = &PTR_LAB_013f4038;
        FUN_0121c4d4(local_c8);
      }
      uVar6 = FUN_0108f990(0);
      FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
                   0xaa50000003c,param_1 + 2,0,uVar6);
      if (local_d0 != (undefined **)0x0) {
        local_40 = "Account Id";
        uStack_38 = 10;
        local_50 = &DAT_0029b1fb;
        uStack_48 = 3;
                    /* try { // try from 00cf7570 to 00cf76a3 has its CatchHandler @ 00cf76c8 */
        FUN_008ad3f0(&local_d0,&local_40,&local_50,*param_1);
        ppuVar1 = local_d0;
        local_a0 = &DAT_0029b1fb;
        uStack_98 = 3;
        uStack_58 = CONCAT44(uStack_94,3);
        local_40 = (char *)0x0;
        uStack_38 = 0;
        local_50 = (undefined *)0x0;
        uStack_48 = 0;
        local_60 = &DAT_0029b1fb;
        FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
        uStack_68 = CONCAT44(uStack_34,uStack_38);
        ppuVar1 = ppuVar1 + 8;
        local_70 = local_40;
        FUN_0117db64(ppuVar1,&local_70);
        uStack_88 = CONCAT44(uStack_44,uStack_48);
        local_78 = 0x40;
        local_80 = "ResourceLists::Storage::XcapStorage::unauthorizedTryAuthenticate";
        local_90 = local_50;
        FUN_0117d7a0(ppuVar1,&local_80,&local_90);
        FUN_0117dc58(ppuVar1,&local_a0);
        ppuVar1 = local_d0;
        local_a0 = &DAT_0029b1fb;
        uStack_98 = 3;
        pcVar7 = "\nGoing to authenticate XCAP request.";
        if ((uVar5 & 1) == 0) {
          pcVar7 = "\nXCAP request authentication failed.";
        }
        uStack_58 = CONCAT44(uStack_94,3);
        local_40 = (char *)0x0;
        uStack_38 = 0;
        local_50 = (undefined *)0x0;
        uStack_48 = 0;
        local_60 = &DAT_0029b1fb;
        FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
        uStack_68 = CONCAT44(uStack_34,uStack_38);
        ppuVar1 = ppuVar1 + 8;
        local_70 = local_40;
        FUN_0117db64(ppuVar1,&local_70);
        uStack_88 = CONCAT44(uStack_44,uStack_48);
        local_78 = 0x24;
        local_90 = local_50;
        local_80 = pcVar7;
        FUN_0117d7a0(ppuVar1,&local_80,&local_90);
        FUN_0117dc58(ppuVar1,&local_a0);
      }
      FUN_0109275c(&local_d0);
      goto LAB_00cf7450;
    }
  }
  uVar5 = 0;
LAB_00cf7450:
  return uVar5 & 1;
}


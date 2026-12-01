// rea decompile_all
// name: FUN_01166f38
// address: 0x1166f38
// body: available
// range: 0x1166f38-0x116712f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01166f38(undefined8 *param_1,undefined8 *param_2,ushort *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  void *__s;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int local_64;
  undefined4 *local_60;
  undefined4 local_58;
  ushort *local_50;
  int local_48;
  undefined8 local_28;
  
  if ((int)param_4 < 0x14) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    uVar6 = (uint)*param_3;
    uVar1 = (uVar6 & 0xff00) << 8;
    if ((uVar6 & 0xff) >> 6 == 0) {
      uVar2 = (param_3[1] & 0xff00) << 8;
      uVar3 = (uVar2 | (uint)param_3[1] << 0x18) >> 0x10;
      if ((uVar3 <= param_4) && ((uVar2 & 0x30000) == 0)) {
        uStack_7c = 0;
        uStack_78 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_74 = 0;
        uStack_70 = 0;
        local_64 = 0;
        local_28 = 0;
        local_80 = 0x42a41221;
                    /* try { // try from 01166fdc to 01166fe7 has its CatchHandler @ 01167130 */
        if ((uVar3 == 0) ||
           (uVar5 = FUN_01164414(&uStack_70,(long)&local_28 + 4,&local_28,param_3 + 10),
           (uVar5 & 1) != 0)) {
          local_60 = &local_80;
          local_88 = CONCAT44((uVar1 & 0xe00000) >> 0x11 | (uVar1 & 0xf0000) >> 0x10 |
                              (uVar6 << 0x18 & 0x3e000000) >> 0x12,
                              (uVar6 << 0x18 & 0x1000000) >> 0x17 | (uVar1 & 0x100000) >> 0x14);
          local_50 = param_3 + 2;
          local_58 = 4;
          local_48 = 4;
          FUN_0070e68c(&local_60,&local_50);
          local_50 = param_3 + 4;
          local_58 = 0xc;
          local_48 = 0xc;
          local_60 = &uStack_7c;
          FUN_0070e68c(&local_60,&local_50);
          uVar7 = param_1[3];
          param_1[3] = CONCAT44(uStack_6c,uStack_70);
          *param_1 = local_88;
          uVar4 = CONCAT44(uStack_74,uStack_78);
          uVar8 = CONCAT44(uStack_7c,local_80);
          uStack_70 = (undefined4)uVar7;
          uStack_6c = (undefined4)((ulong)uVar7 >> 0x20);
          local_48 = local_28._4_4_ + 0x14;
          uVar7 = param_1[4];
          uStack_78 = (undefined4)param_1[2];
          uStack_74 = (undefined4)((ulong)param_1[2] >> 0x20);
          local_80 = (undefined4)param_1[1];
          uStack_7c = (undefined4)((ulong)param_1[1] >> 0x20);
          param_1[2] = uVar4;
          param_1[1] = uVar8;
          param_1[4] = CONCAT44(local_64,uStack_68);
          uStack_68 = (undefined4)uVar7;
          local_64 = (int)((ulong)uVar7 >> 0x20);
                    /* try { // try from 011670b4 to 011670bf has its CatchHandler @ 01167134 */
          local_50 = param_3;
          FUN_0070e558(param_2,&local_50);
          local_50 = (ushort *)*param_2;
          local_48 = *(int *)(param_2 + 1);
          FUN_0104a664(&local_50,2,local_28 & 0xffff,2);
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        uStack_68 = 0;
        __s = (void *)CONCAT44(uStack_6c,uStack_70);
        if (local_64 != 0) {
          memset(__s,0,(long)local_64);
          __s = (void *)CONCAT44(uStack_6c,uStack_70);
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
      }
    }
  }
  return uVar8;
}


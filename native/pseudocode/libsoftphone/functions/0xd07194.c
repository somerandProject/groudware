// rea decompile_all
// name: FUN_00d07194
// address: 0xd07194
// body: available
// range: 0xd07194-0xd075db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d072d4) */
/* WARNING: Removing unreachable block (ram,0x00d072ec) */

long FUN_00d07194(undefined4 *param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *param_1;
  local_68 = 0x1e;
  local_70 = "MaximumTransmissionUnitInBytes";
  uVar4 = FUN_008ad5b4(param_2 + 0x20,&local_70);
  FUN_0121e980(uVar4,uVar2);
  lVar1 = param_2 + 0x10;
  local_b0 = "Audio";
  local_a8 = 5;
  lVar5 = FUN_0081a9b4(lVar1,&local_b0);
  uVar2 = param_1[1];
  local_70 = "PacketTimeInMilliSeconds";
  local_68 = 0x18;
  uVar4 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
  FUN_0121e980(uVar4,uVar2);
  local_70 = "No";
  if (*(char *)(param_1 + 2) != '\0') {
    local_70 = "Yes";
  }
  local_68 = 2;
  if (*(char *)(param_1 + 2) != '\0') {
    local_68 = 3;
  }
  uVar4 = FUN_0121b4a8(&local_70);
  local_70 = "EnforceOurPacketTime";
  local_68 = 0x14;
                    /* try { // try from 00d07288 to 00d07293 has its CatchHandler @ 00d075dc */
  lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_b8 = 5;
  local_c0 = "Video";
  lVar5 = FUN_0081a9b4(lVar1,&local_c0);
  uVar2 = param_1[7];
  local_68 = 0xf;
  local_70 = "FramesPerSecond";
  uVar4 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
  FUN_0121e980(uVar4,uVar2);
  uVar2 = param_1[8];
  local_68 = 0x19;
  local_70 = "DenoiseStrengthInPercents";
  uVar4 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
  FUN_0121e980(uVar4,uVar2);
  local_d0 = "Dimensions";
  local_c8 = 10;
  lVar6 = FUN_0081a9b4(lVar5 + 0x10,&local_d0);
  uVar2 = param_1[3];
  local_68 = 5;
  local_70 = "Width";
  uVar4 = FUN_008ad5b4(lVar6 + 0x20,&local_70);
  FUN_0121e980(uVar4,uVar2);
  uVar2 = param_1[4];
  local_68 = 6;
  local_70 = "Height";
  uVar4 = FUN_008ad5b4(lVar6 + 0x20,&local_70);
  FUN_0121e980(uVar4,uVar2);
  local_d8 = 0x16;
  local_e0 = "BitRateInBitsPerSecond";
  lVar5 = FUN_0081a9b4(lVar5 + 0x10,&local_e0);
  uVar2 = param_1[5];
  local_70 = "Min";
  local_68 = 3;
  uVar4 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
  FUN_0121e980(uVar4,uVar2);
  uVar2 = param_1[6];
  local_68 = 3;
  local_70 = "Max";
  uVar4 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
  FUN_0121e980(uVar4,uVar2);
  local_e8 = 4;
  local_f0 = &DAT_0028bcae;
  uVar4 = FUN_0081a9b4(lVar1,&local_f0);
  FUN_00d07610(param_1 + 9,uVar4);
  local_f8 = 5;
  local_100 = "Amrwb";
  uVar4 = FUN_0081a9b4(lVar1,&local_100);
  FUN_00d07cc8(param_1 + 0xf,uVar4);
  local_108 = 4;
  local_110 = &DAT_002738ae;
  lVar5 = FUN_0081a9b4(lVar1,&local_110);
  local_68 = 3;
  local_70 = "Sps";
  lVar6 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
  local_80 = *(undefined8 *)(param_1 + 0x10);
  local_78 = param_1[0x12];
  FUN_0108e094(lVar6 + 8,&local_80,0);
  local_88 = 3;
  local_90 = &DAT_002ca4ef;
  lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_90);
  local_a0 = *(undefined8 *)(param_1 + 0x14);
  local_98 = param_1[0x16];
  FUN_0108e094(lVar5 + 8,&local_a0,0);
  local_118 = 6;
  local_120 = "Codec2";
  uVar4 = FUN_0081a9b4(lVar1,&local_120);
  FUN_00d07dec(param_1 + 0x1a,uVar4);
  local_128 = 4;
  local_130 = &DAT_002a8d62;
  uVar4 = FUN_0081a9b4(lVar1,&local_130);
  FUN_00d07f20(param_1 + 0x1b,uVar4);
  return param_2;
}


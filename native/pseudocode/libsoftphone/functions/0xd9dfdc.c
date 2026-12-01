// rea decompile_all
// name: FUN_00d9dfdc
// address: 0xd9dfdc
// body: available
// range: 0xd9dfdc-0xd9e533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d9e0a0) */
/* WARNING: Removing unreachable block (ram,0x00d9e0b8) */
/* WARNING: Removing unreachable block (ram,0x00d9e338) */
/* WARNING: Removing unreachable block (ram,0x00d9e350) */

long FUN_00d9dfdc(long param_1,long param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  bVar2 = *(char *)(param_1 + 0xa8) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "HonorTheirCodecList";
  local_70 = 0x13;
                    /* try { // try from 00d9e054 to 00d9e05f has its CatchHandler @ 00d9e548 */
  lVar5 = FUN_008ad5b4(param_2 + 0x20,&local_78);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar9 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar3 == 1) {
      operator_delete__(pvVar9);
    }
  }
  lVar5 = param_2 + 0x10;
  local_c8 = "JitterBuffer";
  local_c0 = 0xc;
  lVar7 = FUN_0081a9b4(lVar5,&local_c8);
  local_d8 = "Audio";
  local_d0 = 5;
  lVar6 = FUN_0081a9b4(lVar7 + 0x10,&local_d8);
  local_80 = 0x13;
  local_88 = "DelayInMilliSeconds";
  lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_88);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  local_78 = "Min";
  local_70 = 3;
  uVar4 = FUN_008ad5b4(lVar6 + 0x20,&local_78);
  FUN_0121e980(uVar4,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  local_70 = 3;
  local_78 = "Max";
  uVar4 = FUN_008ad5b4(lVar6 + 0x20,&local_78);
  FUN_0121e980(uVar4,uVar1);
  local_e0 = 5;
  local_e8 = "Video";
  lVar7 = FUN_0081a9b4(lVar7 + 0x10,&local_e8);
  local_80 = 0x13;
  local_88 = "DelayInMilliSeconds";
  lVar7 = FUN_0081a9b4(lVar7 + 0x10,&local_88);
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  local_78 = "Min";
  local_70 = 3;
  uVar4 = FUN_008ad5b4(lVar7 + 0x20,&local_78);
  FUN_0121e980(uVar4,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  local_78 = "Max";
  local_70 = 3;
  uVar4 = FUN_008ad5b4(lVar7 + 0x20,&local_78);
  FUN_0121e980(uVar4,uVar1);
  local_f8 = "CodecOptions";
  local_f0 = 0xc;
  lVar7 = FUN_0081a9b4(lVar5,&local_f8);
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  local_70 = 0x1e;
  local_78 = "MaximumTransmissionUnitInBytes";
  uVar4 = FUN_008ad5b4(lVar7 + 0x20,&local_78);
  FUN_0121e980(uVar4,uVar1);
  lVar7 = lVar7 + 0x10;
  local_88 = "Audio";
  local_80 = 5;
  lVar6 = FUN_0081a9b4(lVar7,&local_88);
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  local_78 = "PacketTimeInMilliSeconds";
  local_70 = 0x18;
  uVar4 = FUN_008ad5b4(lVar6 + 0x20,&local_78);
  FUN_0121e980(uVar4,uVar1);
  bVar2 = *(char *)(param_1 + 0x38) != '\0';
  local_78 = "No";
  if (bVar2) {
    local_78 = "Yes";
  }
  local_70 = 2;
  if (bVar2) {
    local_70 = 3;
  }
  uVar4 = FUN_0121b4a8(&local_78);
  local_78 = "EnforceOurPacketTime";
  local_70 = 0x14;
                    /* try { // try from 00d9e2ec to 00d9e2f7 has its CatchHandler @ 00d9e534 */
  lVar6 = FUN_008ad5b4(lVar6 + 0x20,&local_78);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar9 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar3 == 1) {
      operator_delete__(pvVar9);
    }
  }
  local_90 = 5;
  local_98 = "Video";
  lVar6 = FUN_0081a9b4(lVar7,&local_98);
  lVar6 = lVar6 + 0x20;
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  local_70 = 5;
  local_78 = "Width";
  uVar4 = FUN_008ad5b4(lVar6,&local_78);
  FUN_0121e980(uVar4,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  local_70 = 6;
  local_78 = "Height";
  uVar4 = FUN_008ad5b4(lVar6,&local_78);
  FUN_0121e980(uVar4,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x4c);
  local_70 = 0xf;
  local_78 = "FramesPerSecond";
  uVar4 = FUN_008ad5b4(lVar6,&local_78);
  FUN_0121e980(uVar4,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x50);
  local_70 = 0x19;
  local_78 = "DenoiseStrengthInPercents";
  uVar4 = FUN_008ad5b4(lVar6,&local_78);
  FUN_0121e980(uVar4,uVar1);
  local_a8 = "Video";
  local_a0 = 5;
  lVar7 = FUN_0081a9b4(lVar7,&local_a8);
  local_b0 = 0x16;
  local_b8 = "BitRateInBitsPerSecond";
  lVar7 = FUN_0081a9b4(lVar7 + 0x10,&local_b8);
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  local_78 = "Min";
  local_70 = 3;
  uVar4 = FUN_008ad5b4(lVar7 + 0x20,&local_78);
  FUN_0121e980(uVar4,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  local_70 = 3;
  local_78 = "Max";
  uVar4 = FUN_008ad5b4(lVar7 + 0x20,&local_78);
  FUN_0121e980(uVar4,uVar1);
  local_100 = 6;
  local_108 = "Codecs";
  lVar5 = FUN_0081a9b4(lVar5,&local_108);
  local_118 = "Audio";
  local_110 = 5;
  uVar4 = FUN_0081a9b4(lVar5 + 0x10,&local_118);
  FUN_00da5d58(uVar4,param_1);
  local_128 = "Video";
  local_120 = 5;
  uVar4 = FUN_0081a9b4(lVar5 + 0x10,&local_128);
  FUN_00da5d58(uVar4,param_1 + 0x10);
  return param_2;
}


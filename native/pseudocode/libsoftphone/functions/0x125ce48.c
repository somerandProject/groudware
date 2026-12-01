// rea decompile_all
// name: FUN_0125ce48
// address: 0x125ce48
// body: available
// range: 0x125ce48-0x125d063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125ce48(long param_1,undefined8 param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5,undefined2 *param_6,long param_7,long param_8)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  ushort uVar5;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [80];
  
  lVar1 = param_1 + 0xf0;
  FUN_01260414(param_1,*param_6,*param_5,param_7,auStack_b0);
  FUN_0125e70c(param_1,*param_3,*param_4,auStack_b0,lVar1);
  uStack_1c8 = *(undefined8 *)(param_1 + 0x118);
  local_1d0 = *(undefined8 *)(param_1 + 0x110);
  uStack_1b8 = *(undefined8 *)(param_1 + 0x128);
  uStack_1c0 = *(undefined8 *)(param_1 + 0x120);
  uStack_1a8 = *(undefined8 *)(param_1 + 0x138);
  local_1b0 = *(undefined8 *)(param_1 + 0x130);
  uStack_1e8 = *(undefined8 *)(param_1 + 0xf8);
  local_1f0 = *(undefined8 *)(param_1 + 0xf0);
  uStack_1d8 = *(undefined8 *)(param_1 + 0x108);
  uStack_1e0 = *(undefined8 *)(param_1 + 0x100);
  FUN_01260414(param_1,param_6[1],param_5[1],param_7 + 0x1a,auStack_b0);
  FUN_0125e70c(param_1,param_3[1],param_4[1],auStack_b0,lVar1);
  uStack_178 = *(undefined8 *)(param_1 + 0x118);
  local_180 = *(undefined8 *)(param_1 + 0x110);
  uStack_168 = *(undefined8 *)(param_1 + 0x128);
  uStack_170 = *(undefined8 *)(param_1 + 0x120);
  uStack_158 = *(undefined8 *)(param_1 + 0x138);
  local_160 = *(undefined8 *)(param_1 + 0x130);
  uStack_198 = *(undefined8 *)(param_1 + 0xf8);
  local_1a0 = *(undefined8 *)(param_1 + 0xf0);
  uStack_188 = *(undefined8 *)(param_1 + 0x108);
  uStack_190 = *(undefined8 *)(param_1 + 0x100);
  FUN_01260414(param_1,param_6[2],param_5[2],param_7 + 0x34,auStack_b0);
  FUN_0125e70c(param_1,param_3[2],param_4[2],auStack_b0,lVar1);
  uStack_128 = *(undefined8 *)(param_1 + 0x118);
  local_130 = *(undefined8 *)(param_1 + 0x110);
  uStack_118 = *(undefined8 *)(param_1 + 0x128);
  uStack_120 = *(undefined8 *)(param_1 + 0x120);
  uStack_108 = *(undefined8 *)(param_1 + 0x138);
  local_110 = *(undefined8 *)(param_1 + 0x130);
  uStack_148 = *(undefined8 *)(param_1 + 0xf8);
  local_150 = *(undefined8 *)(param_1 + 0xf0);
  uStack_138 = *(undefined8 *)(param_1 + 0x108);
  uStack_140 = *(undefined8 *)(param_1 + 0x100);
  FUN_01260414(param_1,param_6[3],param_5[3],param_7 + 0x4e,auStack_b0);
  FUN_0125e70c(param_1,param_3[3],param_4[3],auStack_b0,lVar1);
  uStack_d8 = *(undefined8 *)(param_1 + 0x118);
  local_e0 = *(undefined8 *)(param_1 + 0x110);
  uStack_c8 = *(undefined8 *)(param_1 + 0x128);
  uStack_d0 = *(undefined8 *)(param_1 + 0x120);
  uStack_b8 = *(undefined8 *)(param_1 + 0x138);
  local_c0 = *(undefined8 *)(param_1 + 0x130);
  uStack_f8 = *(undefined8 *)(param_1 + 0xf8);
  local_100 = *(undefined8 *)(param_1 + 0xf0);
  uStack_e8 = *(undefined8 *)(param_1 + 0x108);
  uStack_f0 = *(undefined8 *)(param_1 + 0x100);
  FUN_012610ac(param_1,param_2,&local_1f0,param_8);
  lVar1 = 0;
  uVar3 = (uint)*(ushort *)(param_1 + 0x2ec);
  do {
    lVar4 = (long)(short)uVar3 * 0x6e14;
    uVar2 = (ushort)((long)(short)uVar3 * -0x6e14 - 0x4001U >> 0xf) ^ 0xffff;
    if (-0x4001 < lVar4) {
      uVar2 = (ushort)(lVar4 + 0x4000U >> 0xf);
    }
    uVar3 = (int)*(short *)(param_8 + lVar1) + (int)(short)uVar2;
    if (0x7ffe < (int)uVar3) {
      uVar3 = 0x7fff;
    }
    if ((int)uVar3 < -0x7fff) {
      uVar3 = 0xffff8000;
    }
    uVar2 = 0x7ff8;
    if ((int)uVar3 < 1) {
      uVar2 = 0x8000;
    }
    uVar5 = (ushort)((ulong)uVar3 << 1);
    if ((-(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1) == (long)(short)uVar5) {
      uVar2 = uVar5;
    }
    *(ushort *)(param_8 + lVar1) = uVar2 & 0xfff8;
    lVar1 = lVar1 + 2;
  } while ((int)lVar1 != 0x140);
  *(short *)(param_1 + 0x2ec) = (short)uVar3;
  return;
}


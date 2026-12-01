// rea decompile_all
// name: WebRtcAecm_InitEchoPathCore
// address: 0xfa7ca8
// body: available
// range: 0xfa7ca8-0xfa7dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebRtcAecm_InitEchoPathCore(AecmCore*, short const*) */

void WebRtcAecm_InitEchoPathCore(AecmCore *param_1,short *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  memcpy(*(void **)(param_1 + 16000),param_2,0x82);
  memcpy(*(void **)(param_1 + 0x3e88),param_2,0x82);
  puVar1 = *(undefined8 **)(param_1 + 0x3e88);
  puVar2 = *(undefined8 **)(param_1 + 0x3e90);
  uVar3 = *puVar1;
  puVar2[1] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                       (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  *puVar2 = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[1];
  puVar2[3] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                       (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[2] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[2];
  puVar2[5] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                       (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[4] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[3];
  puVar2[7] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                       (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[6] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[4];
  puVar2[9] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                       (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[8] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[5];
  puVar2[0xb] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                         (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[10] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[6];
  puVar2[0xd] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                         (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0xc] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[7];
  puVar2[0xf] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                         (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0xe] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[8];
  puVar2[0x11] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                          (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0x10] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[9];
  puVar2[0x13] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                          (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0x12] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[10];
  puVar2[0x15] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                          (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0x14] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[0xb];
  puVar2[0x17] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                          (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0x16] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[0xc];
  puVar2[0x19] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                          (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0x18] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[0xd];
  puVar2[0x1b] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                          (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0x1a] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[0xe];
  puVar2[0x1d] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                          (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0x1c] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  uVar3 = puVar1[0xf];
  puVar2[0x1f] = CONCAT44((int)(short)((ulong)uVar3 >> 0x30) << 0x10,
                          (int)(short)((ulong)uVar3 >> 0x20) << 0x10);
  puVar2[0x1e] = CONCAT44((int)(short)((ulong)uVar3 >> 0x10) << 0x10,(int)(short)uVar3 << 0x10);
  *(uint *)(puVar2 + 0x20) = (uint)*(ushort *)(puVar1 + 0x10) << 0x10;
  *(undefined8 *)(param_1 + 0x4350) = 0x3e8000003e8;
  *(undefined4 *)(param_1 + 0x4358) = 0x7fffffff;
  *(undefined2 *)(param_1 + 0x4370) = 0;
  return;
}


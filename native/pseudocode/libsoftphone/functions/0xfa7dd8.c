// rea decompile_all
// name: WebRtcAecm_InitCore
// address: 0xfa7dd8
// body: available
// range: 0xfa7dd8-0xfa8157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebRtcAecm_InitCore(AecmCore*, int) */

undefined8 WebRtcAecm_InitCore(AecmCore *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  AecmCore *pAVar4;
  int iVar5;
  long lVar6;
  undefined *__src;
  undefined8 uVar7;
  
  if ((param_2 == 16000) || (param_2 == 8000)) {
    *(short *)(param_1 + 0x238) =
         (short)((ulong)((long)(int)(short)param_2 * 0x10624dd3) >> 0x29) - ((short)param_2 >> 0xf);
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    WebRtc_InitBuffer(*(undefined8 *)(param_1 + 0x18));
    WebRtc_InitBuffer(*(undefined8 *)(param_1 + 0x20));
    WebRtc_InitBuffer(*(undefined8 *)(param_1 + 0x28));
    WebRtc_InitBuffer(*(undefined8 *)(param_1 + 0x30));
    memset(param_1 + 0x3a8c,0,0x3f0);
    *(undefined4 *)(param_1 + 0x23c) = 0x29a;
    *(undefined4 *)(param_1 + 0x36b4) = 0;
    iVar1 = WebRtc_InitDelayEstimatorFarend(*(void **)(param_1 + 0x240));
    if ((iVar1 == 0) && (iVar1 = WebRtc_InitDelayEstimator(*(void **)(param_1 + 0x248)), iVar1 == 0)
       ) {
      memset(param_1 + 0x252,0,13000);
      memset(param_1 + 0x3520,0,400);
      *(undefined4 *)(param_1 + 0x351c) = 100;
      *(undefined4 *)(param_1 + 14000) = 0xffff0001;
      memset(param_1 + 0x36b8,0,0x18a);
      if (param_2 == 8000) {
        __src = &DAT_002fd128;
      }
      else {
        __src = &DAT_002fd1aa;
      }
      memcpy(*(void **)(param_1 + 16000),__src,0x82);
      memcpy(*(void **)(param_1 + 0x3e88),__src,0x82);
      puVar2 = *(undefined8 **)(param_1 + 0x3e88);
      puVar3 = *(undefined8 **)(param_1 + 0x3e90);
      uVar7 = *puVar2;
      puVar3[1] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                           (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      *puVar3 = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[1];
      puVar3[3] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                           (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[2] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[2];
      puVar3[5] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                           (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[4] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[3];
      puVar3[7] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                           (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[6] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[4];
      puVar3[9] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                           (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[8] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[5];
      puVar3[0xb] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                             (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[10] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[6];
      puVar3[0xd] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                             (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0xc] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[7];
      puVar3[0xf] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                             (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0xe] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[8];
      puVar3[0x11] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                              (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0x10] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[9];
      puVar3[0x13] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                              (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0x12] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[10];
      puVar3[0x15] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                              (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0x14] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[0xb];
      puVar3[0x17] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                              (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0x16] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[0xc];
      puVar3[0x19] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                              (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0x18] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[0xd];
      puVar3[0x1b] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                              (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0x1a] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[0xe];
      puVar3[0x1d] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                              (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0x1c] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      uVar7 = puVar2[0xf];
      puVar3[0x1f] = CONCAT44((int)(short)((ulong)uVar7 >> 0x30) << 0x10,
                              (int)(short)((ulong)uVar7 >> 0x20) << 0x10);
      puVar3[0x1e] = CONCAT44((int)(short)((ulong)uVar7 >> 0x10) << 0x10,(int)(short)uVar7 << 0x10);
      *(uint *)(puVar3 + 0x20) = (uint)*(ushort *)(puVar2 + 0x10) << 0x10;
      *(undefined8 *)(param_1 + 0x4350) = 0x3e8000003e8;
      *(undefined4 *)(param_1 + 0x4358) = 0x7fffffff;
      *(undefined2 *)(param_1 + 0x4370) = 0;
      *(undefined2 *)(param_1 + 0x434c) = 0;
      memset(param_1 + 0x3eb8,0,0x186);
      *(undefined2 *)(param_1 + 0x434e) = 1;
      memset(param_1 + 0x4144,0,0x208);
      iVar1 = 0x1081;
      lVar6 = 0x3e;
      pAVar4 = param_1 + 0x4040;
      do {
        iVar5 = (int)lVar6;
        lVar6 = lVar6 + -2;
        *(int *)pAVar4 = iVar1 << 8;
        iVar1 = iVar1 - (iVar5 + 0x43);
        pAVar4 = pAVar4 + 4;
      } while (lVar6 != 0);
      *(undefined8 *)(param_1 + 0x40c4) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x40bc) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x40d4) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x40cc) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x40e4) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x40dc) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x40f4) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x40ec) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x4104) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x40fc) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x4114) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x410c) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x4124) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x411c) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x4134) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x412c) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x413c) = 0x4840000048400;
      *(undefined8 *)(param_1 + 0x435c) = 0x401000080007fff;
      *(undefined2 *)(param_1 + 0x4364) = 0;
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(undefined8 *)(param_1 + 0x4368) = 0;
      *(undefined8 *)(param_1 + 0x4372) = 0x1000c0001000100;
      *(undefined4 *)(param_1 + 0x437a) = 0x5000600;
      WebRtcAecm_CalcLinearEnergies = &LAB_00fa8158;
      WebRtcAecm_StoreAdaptiveChannel = &LAB_00fa81b8;
      WebRtcAecm_ResetAdaptiveChannel = &LAB_00fa8258;
      return 0;
    }
  }
  return 0xffffffff;
}


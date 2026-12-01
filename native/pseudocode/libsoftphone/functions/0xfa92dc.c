// rea decompile_all
// name: WebRtcAecm_ProcessBlock
// address: 0xfa92dc
// body: available
// range: 0xfa92dc-0xfaa403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfaa400 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WebRtcAecm_ProcessBlock(AecmCore*, short const*, short const*, short const*, short*) */

void WebRtcAecm_ProcessBlock
               (AecmCore *param_1,short *param_2,short *param_3,short *param_4,short *param_5)

{
  AecmCore *pAVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  short sVar36;
  undefined2 uVar37;
  ushort uVar38;
  uint uVar39;
  int iVar40;
  undefined8 uVar41;
  ushort *puVar42;
  short sVar43;
  short *psVar44;
  long lVar45;
  short sVar46;
  uint uVar47;
  short *psVar48;
  uint uVar49;
  long lVar50;
  AecmCore *pAVar51;
  int iVar52;
  int iVar53;
  ulong uVar54;
  long lVar55;
  short sVar56;
  short sVar57;
  short sVar58;
  undefined2 uVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  ushort *local_c38;
  int local_c30;
  uint local_c2c;
  uint local_c28;
  undefined1 auStack_c24 [4];
  undefined8 local_c20;
  short sStack_c18;
  short sStack_c16;
  short sStack_c14;
  short sStack_c12;
  short local_c10;
  short sStack_c0e;
  short sStack_c0c;
  short sStack_c0a;
  short sStack_c08;
  short sStack_c06;
  short sStack_c04;
  short sStack_c02;
  short local_c00;
  short sStack_bfe;
  short sStack_bfc;
  short sStack_bfa;
  short sStack_bf8;
  short sStack_bf6;
  short sStack_bf4;
  short sStack_bf2;
  short local_bf0;
  undefined6 uStack_bee;
  undefined2 uStack_be8;
  undefined6 uStack_be6;
  undefined8 local_be0;
  undefined2 uStack_bd8;
  undefined6 uStack_bd6;
  undefined8 local_bd0;
  undefined2 uStack_bc8;
  undefined6 uStack_bc6;
  undefined8 local_bc0;
  undefined2 uStack_bb8;
  undefined6 uStack_bb6;
  undefined8 local_bb0;
  undefined2 uStack_ba8;
  undefined6 uStack_ba6;
  short local_ba0;
  short asStack_b9e [15];
  short local_b80 [5];
  short sStack_b76;
  undefined2 uStack_b74;
  short sStack_b72;
  undefined2 uStack_b70;
  short sStack_b6e;
  undefined2 uStack_b6c;
  short sStack_b6a;
  undefined2 uStack_b68;
  short sStack_b66;
  undefined2 uStack_b64;
  short sStack_b62;
  undefined2 local_b60;
  short sStack_b5e;
  undefined2 local_b5c;
  short sStack_b5a;
  undefined2 uStack_b58;
  short sStack_b56;
  undefined2 uStack_b54;
  short sStack_b52;
  undefined2 uStack_b50;
  short sStack_b4e;
  undefined2 uStack_b4c;
  short sStack_b4a;
  undefined2 uStack_b48;
  short sStack_b46;
  undefined2 uStack_b44;
  short sStack_b42;
  undefined2 local_b40;
  short sStack_b3e;
  undefined2 local_b3c;
  short sStack_b3a;
  undefined2 uStack_b38;
  short sStack_b36;
  undefined2 uStack_b34;
  short sStack_b32;
  undefined2 uStack_b30;
  short sStack_b2e;
  undefined2 uStack_b2c;
  short sStack_b2a;
  undefined2 uStack_b28;
  short sStack_b26;
  undefined2 uStack_b24;
  short sStack_b22;
  undefined2 local_b20;
  short sStack_b1e;
  undefined2 local_b1c;
  short sStack_b1a;
  undefined2 uStack_b18;
  short sStack_b16;
  undefined2 uStack_b14;
  short sStack_b12;
  undefined2 uStack_b10;
  short sStack_b0e;
  undefined2 uStack_b0c;
  short sStack_b0a;
  undefined2 uStack_b08;
  short sStack_b06;
  undefined2 uStack_b04;
  short sStack_b02;
  short local_b00 [4];
  undefined2 uStack_af8;
  short sStack_af6;
  undefined2 uStack_af4;
  short sStack_af2;
  undefined2 uStack_af0;
  short sStack_aee;
  undefined2 uStack_aec;
  short sStack_aea;
  undefined2 uStack_ae8;
  short sStack_ae6;
  undefined2 uStack_ae4;
  short sStack_ae2;
  undefined2 local_ae0;
  short sStack_ade;
  undefined2 local_adc;
  short sStack_ada;
  undefined2 uStack_ad8;
  short sStack_ad6;
  undefined2 uStack_ad4;
  short sStack_ad2;
  undefined2 uStack_ad0;
  short sStack_ace;
  undefined2 uStack_acc;
  short sStack_aca;
  undefined2 uStack_ac8;
  short sStack_ac6;
  undefined2 uStack_ac4;
  short sStack_ac2;
  undefined2 local_ac0;
  short sStack_abe;
  undefined2 local_abc;
  short sStack_aba;
  undefined2 uStack_ab8;
  short sStack_ab6;
  undefined2 uStack_ab4;
  short sStack_ab2;
  undefined2 uStack_ab0;
  short sStack_aae;
  undefined2 uStack_aac;
  short sStack_aaa;
  undefined2 uStack_aa8;
  short sStack_aa6;
  undefined2 uStack_aa4;
  short sStack_aa2;
  undefined2 local_aa0;
  short sStack_a9e;
  undefined2 uStack_a9c;
  undefined2 uStack_a9a;
  undefined2 uStack_a98;
  undefined2 uStack_a96;
  undefined2 uStack_a94;
  undefined2 uStack_a92;
  undefined2 uStack_a90;
  undefined2 uStack_a8e;
  undefined2 uStack_a8c;
  undefined2 uStack_a8a;
  undefined2 uStack_a88;
  undefined2 uStack_a86;
  undefined2 uStack_a84;
  undefined2 uStack_a82;
  short local_a80;
  short local_a7e;
  short asStack_a7c [142];
  short local_960 [5];
  short sStack_956;
  short sStack_954;
  short sStack_952;
  undefined2 uStack_950;
  undefined2 uStack_94e;
  undefined2 uStack_94c;
  undefined2 uStack_94a;
  undefined2 uStack_948;
  undefined2 uStack_946;
  undefined2 uStack_944;
  undefined2 uStack_942;
  short local_940;
  short sStack_93e;
  short sStack_93c;
  short sStack_93a;
  short sStack_938;
  short sStack_936;
  short sStack_934;
  short sStack_932;
  undefined2 uStack_930;
  undefined2 uStack_92e;
  undefined2 uStack_92c;
  undefined2 uStack_92a;
  undefined2 uStack_928;
  undefined2 uStack_926;
  undefined2 uStack_924;
  undefined2 uStack_922;
  short local_920;
  short sStack_91e;
  short sStack_91c;
  short sStack_91a;
  short sStack_918;
  short sStack_916;
  short sStack_914;
  short sStack_912;
  undefined2 uStack_910;
  undefined2 uStack_90e;
  undefined2 uStack_90c;
  undefined2 uStack_90a;
  undefined2 uStack_908;
  undefined2 uStack_906;
  undefined2 uStack_904;
  undefined2 uStack_902;
  short local_900;
  short sStack_8fe;
  short sStack_8fc;
  short sStack_8fa;
  short sStack_8f8;
  short sStack_8f6;
  short sStack_8f4;
  short sStack_8f2;
  undefined2 uStack_8f0;
  undefined2 uStack_8ee;
  undefined2 uStack_8ec;
  undefined2 uStack_8ea;
  undefined2 uStack_8e8;
  undefined2 uStack_8e6;
  undefined2 uStack_8e4;
  undefined2 uStack_8e2;
  short local_8e0;
  short sStack_8de;
  short sStack_8dc;
  short sStack_8da;
  short sStack_8d8;
  short sStack_8d6;
  short sStack_8d4;
  short sStack_8d2;
  undefined2 uStack_8d0;
  undefined2 uStack_8ce;
  undefined2 uStack_8cc;
  undefined2 uStack_8ca;
  undefined2 uStack_8c8;
  undefined2 uStack_8c6;
  undefined2 uStack_8c4;
  undefined2 uStack_8c2;
  short local_8c0;
  short sStack_8be;
  short sStack_8bc;
  short sStack_8ba;
  short sStack_8b8;
  short sStack_8b6;
  short sStack_8b4;
  short sStack_8b2;
  undefined2 uStack_8b0;
  undefined2 uStack_8ae;
  undefined2 uStack_8ac;
  undefined2 uStack_8aa;
  undefined2 uStack_8a8;
  undefined2 uStack_8a6;
  undefined2 uStack_8a4;
  undefined2 uStack_8a2;
  short local_8a0;
  short sStack_89e;
  short sStack_89c;
  short sStack_89a;
  short sStack_898;
  short sStack_896;
  short sStack_894;
  short sStack_892;
  undefined2 uStack_890;
  undefined2 uStack_88e;
  undefined2 uStack_88c;
  undefined2 uStack_88a;
  undefined2 uStack_888;
  undefined2 uStack_886;
  undefined2 uStack_884;
  undefined2 uStack_882;
  short local_880;
  short sStack_87e;
  short sStack_87c;
  short sStack_87a;
  short sStack_878;
  short sStack_876;
  short sStack_874;
  short sStack_872;
  undefined2 uStack_870;
  undefined2 uStack_86e;
  undefined2 uStack_86c;
  undefined2 uStack_86a;
  undefined2 uStack_868;
  undefined2 uStack_866;
  undefined2 uStack_864;
  undefined2 uStack_862;
  short asStack_85c [142];
  int local_740 [72];
  short local_620;
  short local_61e [4];
  short sStack_616;
  undefined2 uStack_614;
  short sStack_612;
  undefined2 uStack_610;
  short sStack_60e;
  undefined2 uStack_60c;
  short sStack_60a;
  undefined2 uStack_608;
  short sStack_606;
  undefined2 uStack_604;
  short sStack_602;
  undefined2 uStack_600;
  short sStack_5fe;
  undefined2 local_5fc;
  short sStack_5fa;
  undefined2 uStack_5f8;
  short sStack_5f6;
  undefined2 uStack_5f4;
  short sStack_5f2;
  undefined2 uStack_5f0;
  short sStack_5ee;
  undefined2 uStack_5ec;
  short sStack_5ea;
  undefined2 uStack_5e8;
  short sStack_5e6;
  undefined2 uStack_5e4;
  short sStack_5e2;
  undefined2 uStack_5e0;
  short sStack_5de;
  undefined2 local_5dc;
  short sStack_5da;
  undefined2 uStack_5d8;
  short sStack_5d6;
  undefined2 uStack_5d4;
  short sStack_5d2;
  undefined2 uStack_5d0;
  short sStack_5ce;
  undefined2 uStack_5cc;
  short sStack_5ca;
  undefined2 uStack_5c8;
  short sStack_5c6;
  undefined2 uStack_5c4;
  short sStack_5c2;
  undefined2 uStack_5c0;
  short sStack_5be;
  undefined2 local_5bc;
  short sStack_5ba;
  undefined2 uStack_5b8;
  short sStack_5b6;
  undefined2 uStack_5b4;
  short sStack_5b2;
  undefined2 uStack_5b0;
  short sStack_5ae;
  undefined2 uStack_5ac;
  short sStack_5aa;
  undefined2 uStack_5a8;
  short sStack_5a6;
  undefined2 uStack_5a4;
  short sStack_5a2;
  short sStack_5a0;
  short sStack_59e;
  undefined2 local_59c;
  short sStack_59a;
  undefined2 uStack_598;
  short sStack_596;
  undefined2 uStack_594;
  short sStack_592;
  undefined2 uStack_590;
  short sStack_58e;
  undefined2 uStack_58c;
  short sStack_58a;
  undefined2 uStack_588;
  short sStack_586;
  undefined2 uStack_584;
  short sStack_582;
  undefined2 uStack_580;
  short sStack_57e;
  undefined2 local_57c;
  short sStack_57a;
  undefined2 uStack_578;
  short sStack_576;
  undefined2 uStack_574;
  short sStack_572;
  undefined2 uStack_570;
  short sStack_56e;
  undefined2 uStack_56c;
  short sStack_56a;
  undefined2 uStack_568;
  short sStack_566;
  undefined2 uStack_564;
  short sStack_562;
  undefined2 uStack_560;
  short sStack_55e;
  undefined2 local_55c;
  short sStack_55a;
  undefined2 uStack_558;
  short sStack_556;
  undefined2 uStack_554;
  short sStack_552;
  undefined2 uStack_550;
  short sStack_54e;
  undefined2 uStack_54c;
  short sStack_54a;
  undefined2 uStack_548;
  short sStack_546;
  undefined2 uStack_544;
  short sStack_542;
  undefined2 uStack_540;
  short sStack_53e;
  short local_520;
  short local_51e;
  ushort local_408 [66];
  ushort auStack_384 [66];
  ushort auStack_300 [66];
  undefined8 local_27c [16];
  undefined2 local_1fc;
  short local_1f8 [196];
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  if (*(short *)(param_1 + 0x436e) < 2) {
    uVar2 = *(uint *)(param_1 + 0x36b4);
    uVar38 = 2;
    if (uVar2 < 0x400) {
      uVar38 = 1;
    }
    uVar3 = (ushort)(0x3ff < uVar2);
    if (0x1ff < uVar2) {
      uVar3 = uVar38;
    }
    *(ushort *)(param_1 + 0x436e) = uVar3;
  }
  memcpy((void *)(*(long *)(param_1 + 0x3e98) + 0x80),param_2,0x80);
  memcpy((void *)(*(long *)(param_1 + 0x3ea8) + 0x80),param_3,0x80);
  if (param_4 != (short *)0x0) {
    memcpy((void *)(*(long *)(param_1 + 0x3ea0) + 0x80),param_4,0x80);
  }
  local_c30 = FUN_00faa404(param_1,*(undefined8 *)(param_1 + 0x3e98),local_960,auStack_300,
                           auStack_c24);
  sVar36 = FUN_00faa404(param_1,*(undefined8 *)(param_1 + 0x3ea8),local_960,auStack_384,&local_c28);
  uVar37 = *(undefined2 *)(param_1 + 0x36bc);
  *(undefined2 *)(param_1 + 0x36be) = uVar37;
  *(short *)(param_1 + 0x36bc) = sVar36;
  if (param_4 == (short *)0x0) {
    *(undefined2 *)(param_1 + 0x36ba) = uVar37;
    *(short *)(param_1 + 0x36b8) = sVar36;
    local_c38 = auStack_384;
    local_c2c = local_c28;
  }
  else {
    local_c38 = local_408;
    uVar37 = FUN_00faa404(param_1,*(undefined8 *)(param_1 + 0x3ea0),local_960,local_408,&local_c2c);
    *(undefined2 *)(param_1 + 0x36ba) = *(undefined2 *)(param_1 + 0x36b8);
    *(undefined2 *)(param_1 + 0x36b8) = uVar37;
  }
  WebRtcAecm_UpdateFarHistory(param_1,auStack_300,local_c30);
  uVar41 = WebRtc_AddFarSpectrumFix(*(void **)(param_1 + 0x240),auStack_300,0x41,local_c30);
  if ((int)uVar41 != -1) {
    uVar41 = WebRtc_DelayEstimatorProcessFix
                       (*(void **)(param_1 + 0x248),auStack_384,0x41,(int)sVar36);
    if ((int)uVar41 != -1) {
      if ((int)uVar41 == -2) {
        uVar41 = 0;
      }
      iVar40 = (int)*(short *)(param_1 + 0x36b2);
      if (iVar40 < 0) {
        iVar40 = (int)uVar41;
      }
      puVar42 = (ushort *)WebRtcAecm_AlignedFarend(param_1,&local_c30,iVar40);
      if (puVar42 == (ushort *)0x0) {
        uVar41 = 0xffffffff;
      }
      else {
        sVar43 = (short)local_c30;
        WebRtcAecm_CalcEnergies(param_1,puVar42,sVar43,local_c28,local_740);
        sVar36 = WebRtcAecm_CalcStepSize(param_1);
        *(int *)(param_1 + 0x36b4) = *(int *)(param_1 + 0x36b4) + 1;
        WebRtcAecm_UpdateChannel(param_1,puVar42,sVar43,auStack_384,sVar36,local_740);
        uVar38 = WebRtcAecm_CalcSuppressionGain(param_1);
        uVar2 = (uint)(short)uVar38;
        pAVar1 = param_1 + 0x36b8;
        sVar56 = (short)LZCOUNT((int)(short)(uVar38 ^ (ushort)(uVar2 >> 0xf))) + -0x10;
        lVar55 = 0;
        sVar36 = 0;
        if (uVar38 == 0) {
          sVar56 = 1;
        }
        do {
          uVar47 = *(uint *)(param_1 + lVar55 * 4 + 0x3eb8);
          uVar47 = uVar47 + ((int)((local_740[lVar55] - uVar47) * 0x32) >> 8);
          *(uint *)(param_1 + lVar55 * 4 + 0x3eb8) = uVar47;
          if (uVar47 == 0) {
            iVar40 = 0;
          }
          else {
            iVar40 = (int)LZCOUNT(uVar47 ^ (int)uVar47 >> 0x1f) + -1;
          }
          if ((short)((short)iVar40 + sVar56 + 1) < 0x11) {
            sVar58 = *(short *)pAVar1;
            sVar57 = (0x10 - (short)iVar40) - sVar56;
            uVar49 = (uint)sVar57;
            sVar57 = sVar57 + (sVar58 - sVar43) + -6;
            if ((int)uVar49 <= iVar40) {
              iVar40 = ((int)uVar2 >> (uVar49 & 0x1f) & 0xffffU) * uVar47;
              uVar47 = (uint)*(short *)(param_1 + lVar55 * 2 + 0x3fbc);
              if (uVar47 == 0) goto LAB_00fa969c;
              goto LAB_00fa960c;
            }
            iVar40 = ((int)uVar47 >> (uVar49 & 0x1f)) * uVar2;
            uVar47 = (uint)*(short *)(param_1 + lVar55 * 2 + 0x3fbc);
            if (uVar47 != 0) goto LAB_00fa960c;
LAB_00fa969c:
            sVar58 = sVar58 - *(short *)(param_1 + 0x36ba);
            uVar49 = (uint)sVar58;
LAB_00fa96b0:
            uVar3 = local_c38[lVar55];
            iVar53 = 0;
            sVar46 = (short)((int)uVar47 >> (-uVar49 & 0x1f));
            if (-1 < sVar58) {
              sVar46 = (short)(uVar47 << (ulong)(uVar49 & 0x1f));
            }
          }
          else {
            sVar58 = *(short *)pAVar1;
            iVar40 = uVar47 * uVar38;
            sVar57 = (-6 - sVar43) + sVar58;
            uVar47 = (uint)*(short *)(param_1 + lVar55 * 2 + 0x3fbc);
            if (*(short *)(param_1 + lVar55 * 2 + 0x3fbc) == 0) goto LAB_00fa969c;
LAB_00fa960c:
            sVar58 = sVar58 - *(short *)(param_1 + 0x36ba);
            uVar49 = (uint)sVar58;
            if (uVar47 == 0) goto LAB_00fa96b0;
            uVar39 = (int)LZCOUNT(uVar47 ^ (int)uVar47 >> 0xf) - 0x11;
            iVar53 = uVar39 - uVar49;
            if ((int)uVar49 <= (int)uVar39) goto LAB_00fa96b0;
            sVar46 = (short)(uVar47 << (ulong)(uVar39 & 0x1f));
            uVar3 = local_c38[lVar55] >> (ulong)(-(int)(short)iVar53 & 0x1f);
          }
          uVar47 = (int)sVar46 + ((int)(short)uVar3 - (int)sVar46 >> 4);
          uVar3 = (ushort)uVar47;
          if ((uVar47 & 0xffff) == 0) {
            iVar52 = 0;
          }
          else {
            iVar52 = (int)LZCOUNT((int)(short)(uVar3 ^ (ushort)((uint)(int)(short)uVar3 >> 0xf))) +
                     -0x11;
          }
          uVar47 = -(int)(short)iVar53;
          uVar49 = (uint)(short)uVar3;
          if ((uVar49 & iVar52 < (int)uVar47) == 0) {
            uVar47 = uVar49 << (ulong)(uVar47 & 0x1f);
            if (-1 < iVar53 * 0x10000) {
              uVar47 = (int)uVar49 >> ((int)(short)iVar53 & 0x1fU);
            }
            *(short *)(param_1 + lVar55 * 2 + 0x3fbc) = (short)uVar47;
            if (iVar40 == 0) goto LAB_00fa9794;
LAB_00fa972c:
            if ((uVar47 & 0xffff) == 0) {
              uVar47 = 0;
              *(undefined2 *)(auStack_c24 + lVar55 * 2 + 4) = 0;
            }
            else {
              uVar39 = WebRtcSpl_DivU32U16(iVar40 + ((int)(short)uVar47 >> 1));
              uVar49 = (uint)sVar57;
              uVar47 = uVar39 << (ulong)(uVar49 & 0x1f);
              if ((int)uVar49 < 0) {
                uVar47 = uVar39 >> (ulong)(-uVar49 & 0x1f);
              }
              if ((int)uVar47 < 0x4001) {
                if ((int)uVar47 < 0) {
                  uVar47 = 0x4000;
                }
                else {
                  uVar47 = 0x4000 - uVar47 & ((int)(short)(0x4000 - uVar47) >> 0xf ^ 0xffffffffU);
                }
                goto LAB_00fa97d0;
              }
              uVar47 = 0;
              *(undefined2 *)(auStack_c24 + lVar55 * 2 + 4) = 0;
            }
          }
          else {
            uVar47 = 0x7fff;
            *(undefined2 *)(param_1 + lVar55 * 2 + 0x3fbc) = 0x7fff;
            if (iVar40 != 0) goto LAB_00fa972c;
LAB_00fa9794:
            uVar47 = 0x4000;
LAB_00fa97d0:
            *(short *)(auStack_c24 + lVar55 * 2 + 4) = (short)uVar47;
          }
          lVar55 = lVar55 + 1;
          if ((uVar47 & 0xffff) != 0) {
            sVar36 = sVar36 + 1;
          }
        } while (lVar55 != 0x41);
        if (*(short *)(param_1 + 0x238) == 2) {
          auVar75._8_2_ = sStack_c18;
          auVar75._0_8_ = local_c20;
          auVar60._8_2_ = sStack_c18;
          auVar60._0_8_ = local_c20;
          sVar56 = (short)((ulong)local_c20 >> 0x10);
          sVar43 = (short)((ulong)local_c20 >> 0x20);
          sVar57 = (short)((ulong)local_c20 >> 0x30);
          lVar55 = 0;
          auVar60._10_2_ = sStack_c16;
          auVar60._12_2_ = sStack_c14;
          auVar60._14_2_ = sStack_c12;
          auVar75._10_2_ = sStack_c16;
          auVar75._12_2_ = sStack_c14;
          auVar75._14_2_ = sStack_c12;
          auVar60 = NEON_ext(auVar60,auVar75,8,1);
          sStack_c18 = (short)((uint)((int)auVar60._0_2_ * (int)auVar60._0_2_) >> 0xe);
          sStack_c16 = (short)((uint)((int)auVar60._2_2_ * (int)auVar60._2_2_) >> 0xe);
          sStack_c14 = (short)((uint)((int)auVar60._4_2_ * (int)auVar60._4_2_) >> 0xe);
          sStack_c12 = (short)((uint)((int)auVar60._6_2_ * (int)auVar60._6_2_) >> 0xe);
          local_c20 = CONCAT26((short)((uint)((int)sVar57 * (int)sVar57) >> 0xe),
                               CONCAT24((short)((uint)((int)sVar43 * (int)sVar43) >> 0xe),
                                        CONCAT22((short)((uint)((int)sVar56 * (int)sVar56) >> 0xe),
                                                 (short)((uint)((int)(short)local_c20 *
                                                               (int)(short)local_c20) >> 0xe))));
          auVar82._2_2_ = sStack_c0e;
          auVar82._0_2_ = local_c10;
          auVar82._4_2_ = sStack_c0c;
          auVar82._6_2_ = sStack_c0a;
          auVar82._8_2_ = sStack_c08;
          auVar77._2_2_ = sStack_c0e;
          auVar77._0_2_ = local_c10;
          auVar77._4_2_ = sStack_c0c;
          auVar77._6_2_ = sStack_c0a;
          auVar77._8_2_ = sStack_c08;
          auVar77._10_2_ = sStack_c06;
          auVar77._12_2_ = sStack_c04;
          auVar77._14_2_ = sStack_c02;
          auVar82._10_2_ = sStack_c06;
          auVar82._12_2_ = sStack_c04;
          auVar82._14_2_ = sStack_c02;
          auVar60 = NEON_ext(auVar77,auVar82,8,1);
          local_c10 = (short)((uint)((int)local_c10 * (int)local_c10) >> 0xe);
          sStack_c0e = (short)((uint)((int)sStack_c0e * (int)sStack_c0e) >> 0xe);
          sStack_c0c = (short)((uint)((int)sStack_c0c * (int)sStack_c0c) >> 0xe);
          sStack_c0a = (short)((uint)((int)sStack_c0a * (int)sStack_c0a) >> 0xe);
          sStack_c08 = (short)((uint)((int)auVar60._0_2_ * (int)auVar60._0_2_) >> 0xe);
          sStack_c06 = (short)((uint)((int)auVar60._2_2_ * (int)auVar60._2_2_) >> 0xe);
          sStack_c04 = (short)((uint)((int)auVar60._4_2_ * (int)auVar60._4_2_) >> 0xe);
          sStack_c02 = (short)((uint)((int)auVar60._6_2_ * (int)auVar60._6_2_) >> 0xe);
          auVar6._2_2_ = sStack_bfe;
          auVar6._0_2_ = local_c00;
          auVar6._4_2_ = sStack_bfc;
          auVar6._6_2_ = sStack_bfa;
          auVar6._8_2_ = sStack_bf8;
          auVar5._2_2_ = sStack_bfe;
          auVar5._0_2_ = local_c00;
          auVar5._4_2_ = sStack_bfc;
          auVar5._6_2_ = sStack_bfa;
          auVar5._8_2_ = sStack_bf8;
          auVar5._10_2_ = sStack_bf6;
          auVar5._12_2_ = sStack_bf4;
          auVar5._14_2_ = sStack_bf2;
          auVar6._10_2_ = sStack_bf6;
          auVar6._12_2_ = sStack_bf4;
          auVar6._14_2_ = sStack_bf2;
          auVar60 = NEON_ext(auVar5,auVar6,8,1);
          local_c00 = (short)((uint)((int)local_c00 * (int)local_c00) >> 0xe);
          sStack_bfe = (short)((uint)((int)sStack_bfe * (int)sStack_bfe) >> 0xe);
          sStack_bfc = (short)((uint)((int)sStack_bfc * (int)sStack_bfc) >> 0xe);
          sStack_bfa = (short)((uint)((int)sStack_bfa * (int)sStack_bfa) >> 0xe);
          sStack_bf8 = (short)((uint)((int)auVar60._0_2_ * (int)auVar60._0_2_) >> 0xe);
          sStack_bf6 = (short)((uint)((int)auVar60._2_2_ * (int)auVar60._2_2_) >> 0xe);
          sStack_bf4 = (short)((uint)((int)auVar60._4_2_ * (int)auVar60._4_2_) >> 0xe);
          sStack_bf2 = (short)((uint)((int)auVar60._6_2_ * (int)auVar60._6_2_) >> 0xe);
          uVar37 = (undefined2)((uint6)uStack_be6 >> 0x10);
          uVar59 = (undefined2)((uint6)uStack_be6 >> 0x20);
          auVar8._2_6_ = uStack_bee;
          auVar8._0_2_ = local_bf0;
          auVar8._8_2_ = uStack_be8;
          auVar7._2_6_ = uStack_bee;
          auVar7._0_2_ = local_bf0;
          auVar7._8_2_ = uStack_be8;
          sVar43 = (short)((uint6)uStack_bee >> 0x10);
          sVar57 = (short)((uint6)uStack_bee >> 0x20);
          auVar7._10_2_ = (short)uStack_be6;
          auVar7._12_2_ = uVar37;
          auVar7._14_2_ = uVar59;
          auVar8._10_2_ = (short)uStack_be6;
          auVar8._12_2_ = uVar37;
          auVar8._14_2_ = uVar59;
          auVar60 = NEON_ext(auVar7,auVar8,8,1);
          sVar56 = (short)((uint)((int)local_bf0 * (int)local_bf0) >> 0xe);
          uStack_be8 = (undefined2)((uint)((int)auVar60._0_2_ * (int)auVar60._0_2_) >> 0xe);
          uStack_be6 = (undefined6)
                       (CONCAT26((short)((uint)((int)auVar60._6_2_ * (int)auVar60._6_2_) >> 0xe),
                                 CONCAT24((short)((uint)((int)auVar60._4_2_ * (int)auVar60._4_2_) >>
                                                 0xe),
                                          CONCAT22((short)((uint)((int)auVar60._2_2_ *
                                                                 (int)auVar60._2_2_) >> 0xe),
                                                   uStack_be8))) >> 0x10);
          local_bf0 = sVar56;
          uStack_bee = (undefined6)
                       (CONCAT26((short)((uint)((int)sVar57 * (int)sVar57) >> 0xe),
                                 CONCAT24((short)((uint)((int)sVar43 * (int)sVar43) >> 0xe),
                                          CONCAT22((short)((uint)((int)(short)uStack_bee *
                                                                 (int)(short)uStack_bee) >> 0xe),
                                                   sVar56))) >> 0x10);
          uVar37 = (undefined2)((uint6)uStack_bd6 >> 0x10);
          uVar59 = (undefined2)((uint6)uStack_bd6 >> 0x20);
          auVar10._8_2_ = uStack_bd8;
          auVar10._0_8_ = local_be0;
          auVar9._8_2_ = uStack_bd8;
          auVar9._0_8_ = local_be0;
          sVar43 = (short)((ulong)local_be0 >> 0x10);
          sVar57 = (short)((ulong)local_be0 >> 0x20);
          sVar58 = (short)((ulong)local_be0 >> 0x30);
          auVar9._10_2_ = (short)uStack_bd6;
          auVar9._12_2_ = uVar37;
          auVar9._14_2_ = uVar59;
          auVar10._10_2_ = (short)uStack_bd6;
          auVar10._12_2_ = uVar37;
          auVar10._14_2_ = uVar59;
          auVar60 = NEON_ext(auVar9,auVar10,8,1);
          uStack_bd8 = (undefined2)((uint)((int)auVar60._0_2_ * (int)auVar60._0_2_) >> 0xe);
          uStack_bd6 = (undefined6)
                       (CONCAT26((short)((uint)((int)auVar60._6_2_ * (int)auVar60._6_2_) >> 0xe),
                                 CONCAT24((short)((uint)((int)auVar60._4_2_ * (int)auVar60._4_2_) >>
                                                 0xe),
                                          CONCAT22((short)((uint)((int)auVar60._2_2_ *
                                                                 (int)auVar60._2_2_) >> 0xe),
                                                   uStack_bd8))) >> 0x10);
          local_be0 = CONCAT26((short)((uint)((int)sVar58 * (int)sVar58) >> 0xe),
                               CONCAT24((short)((uint)((int)sVar57 * (int)sVar57) >> 0xe),
                                        CONCAT22((short)((uint)((int)sVar43 * (int)sVar43) >> 0xe),
                                                 (short)((uint)((int)(short)local_be0 *
                                                               (int)(short)local_be0) >> 0xe))));
          uVar37 = (undefined2)((uint6)uStack_bc6 >> 0x10);
          uVar59 = (undefined2)((uint6)uStack_bc6 >> 0x20);
          auVar12._8_2_ = uStack_bc8;
          auVar12._0_8_ = local_bd0;
          auVar11._8_2_ = uStack_bc8;
          auVar11._0_8_ = local_bd0;
          sVar43 = (short)((ulong)local_bd0 >> 0x10);
          sVar57 = (short)((ulong)local_bd0 >> 0x20);
          sVar58 = (short)((ulong)local_bd0 >> 0x30);
          auVar11._10_2_ = (short)uStack_bc6;
          auVar11._12_2_ = uVar37;
          auVar11._14_2_ = uVar59;
          auVar12._10_2_ = (short)uStack_bc6;
          auVar12._12_2_ = uVar37;
          auVar12._14_2_ = uVar59;
          auVar60 = NEON_ext(auVar11,auVar12,8,1);
          uStack_bc8 = (undefined2)((uint)((int)auVar60._0_2_ * (int)auVar60._0_2_) >> 0xe);
          uStack_bc6 = (undefined6)
                       (CONCAT26((short)((uint)((int)auVar60._6_2_ * (int)auVar60._6_2_) >> 0xe),
                                 CONCAT24((short)((uint)((int)auVar60._4_2_ * (int)auVar60._4_2_) >>
                                                 0xe),
                                          CONCAT22((short)((uint)((int)auVar60._2_2_ *
                                                                 (int)auVar60._2_2_) >> 0xe),
                                                   uStack_bc8))) >> 0x10);
          local_bd0 = CONCAT26((short)((uint)((int)sVar58 * (int)sVar58) >> 0xe),
                               CONCAT24((short)((uint)((int)sVar57 * (int)sVar57) >> 0xe),
                                        CONCAT22((short)((uint)((int)sVar43 * (int)sVar43) >> 0xe),
                                                 (short)((uint)((int)(short)local_bd0 *
                                                               (int)(short)local_bd0) >> 0xe))));
          uVar37 = (undefined2)((uint6)uStack_bb6 >> 0x10);
          uVar59 = (undefined2)((uint6)uStack_bb6 >> 0x20);
          auVar14._8_2_ = uStack_bb8;
          auVar14._0_8_ = local_bc0;
          auVar13._8_2_ = uStack_bb8;
          auVar13._0_8_ = local_bc0;
          sVar43 = (short)((ulong)local_bc0 >> 0x10);
          sVar57 = (short)((ulong)local_bc0 >> 0x20);
          sVar58 = (short)((ulong)local_bc0 >> 0x30);
          auVar13._10_2_ = (short)uStack_bb6;
          auVar13._12_2_ = uVar37;
          auVar13._14_2_ = uVar59;
          auVar14._10_2_ = (short)uStack_bb6;
          auVar14._12_2_ = uVar37;
          auVar14._14_2_ = uVar59;
          auVar60 = NEON_ext(auVar13,auVar14,8,1);
          uStack_bb8 = (undefined2)((uint)((int)auVar60._0_2_ * (int)auVar60._0_2_) >> 0xe);
          uStack_bb6 = (undefined6)
                       (CONCAT26((short)((uint)((int)auVar60._6_2_ * (int)auVar60._6_2_) >> 0xe),
                                 CONCAT24((short)((uint)((int)auVar60._4_2_ * (int)auVar60._4_2_) >>
                                                 0xe),
                                          CONCAT22((short)((uint)((int)auVar60._2_2_ *
                                                                 (int)auVar60._2_2_) >> 0xe),
                                                   uStack_bb8))) >> 0x10);
          local_bc0 = CONCAT26((short)((uint)((int)sVar58 * (int)sVar58) >> 0xe),
                               CONCAT24((short)((uint)((int)sVar57 * (int)sVar57) >> 0xe),
                                        CONCAT22((short)((uint)((int)sVar43 * (int)sVar43) >> 0xe),
                                                 (short)((uint)((int)(short)local_bc0 *
                                                               (int)(short)local_bc0) >> 0xe))));
          uVar37 = (undefined2)((uint6)uStack_ba6 >> 0x10);
          uVar59 = (undefined2)((uint6)uStack_ba6 >> 0x20);
          auVar16._8_2_ = uStack_ba8;
          auVar16._0_8_ = local_bb0;
          auVar15._8_2_ = uStack_ba8;
          auVar15._0_8_ = local_bb0;
          sVar43 = (short)((ulong)local_bb0 >> 0x10);
          sVar57 = (short)((ulong)local_bb0 >> 0x20);
          sVar58 = (short)((ulong)local_bb0 >> 0x30);
          auVar15._10_2_ = (short)uStack_ba6;
          auVar15._12_2_ = uVar37;
          auVar15._14_2_ = uVar59;
          auVar16._10_2_ = (short)uStack_ba6;
          auVar16._12_2_ = uVar37;
          auVar16._14_2_ = uVar59;
          auVar60 = NEON_ext(auVar15,auVar16,8,1);
          uStack_ba8 = (undefined2)((uint)((int)auVar60._0_2_ * (int)auVar60._0_2_) >> 0xe);
          uStack_ba6 = (undefined6)
                       (CONCAT26((short)((uint)((int)auVar60._6_2_ * (int)auVar60._6_2_) >> 0xe),
                                 CONCAT24((short)((uint)((int)auVar60._4_2_ * (int)auVar60._4_2_) >>
                                                 0xe),
                                          CONCAT22((short)((uint)((int)auVar60._2_2_ *
                                                                 (int)auVar60._2_2_) >> 0xe),
                                                   uStack_ba8))) >> 0x10);
          local_bb0 = CONCAT26((short)((uint)((int)sVar58 * (int)sVar58) >> 0xe),
                               CONCAT24((short)((uint)((int)sVar57 * (int)sVar57) >> 0xe),
                                        CONCAT22((short)((uint)((int)sVar43 * (int)sVar43) >> 0xe),
                                                 (short)((uint)((int)(short)local_bb0 *
                                                               (int)(short)local_bb0) >> 0xe))));
          local_ba0 = (short)((uint)((int)local_ba0 * (int)local_ba0) >> 0xe);
          sVar43 = (short)(((int)sStack_c18 + (int)sStack_c16 + (int)sStack_c14 + (int)sStack_c12 +
                            (int)local_c10 + (int)sStack_c0e + (int)sStack_c0c + (int)sStack_c0a +
                            (int)sStack_c08 + (int)sStack_c06 + (int)sStack_c04 + (int)sStack_c02 +
                            (int)local_c00 + (int)sStack_bfe + (int)sStack_bfc + (int)sStack_bfa +
                            (int)sStack_bf8 + (int)sStack_bf6 + (int)sStack_bf4 + (int)sStack_bf2 +
                           (int)sVar56) / 0x15);
          while( true ) {
            if (sVar43 < sVar56) {
              asStack_b9e[lVar55 + -0x29] = sVar43;
            }
            if (lVar55 == 0x28) break;
            sVar56 = asStack_b9e[lVar55 + -0x28];
            lVar55 = lVar55 + 1;
          }
        }
        if (*(short *)(param_1 + 14000) == 0) {
          if (local_b80 < asStack_85c && local_960 < asStack_a7c) {
            lVar55 = 0;
          }
          else {
            lVar55 = 0;
            if (asStack_b9e <= local_b80 || asStack_a7c <= &local_c20) {
              auVar69._2_2_ = local_960[2];
              auVar69._0_2_ = local_960[0];
              auVar73._2_2_ = local_960[3];
              auVar73._0_2_ = local_960[1];
              auVar69._4_2_ = local_960[4];
              auVar73._4_2_ = sStack_956;
              auVar69._6_2_ = sStack_954;
              auVar73._6_2_ = sStack_952;
              auVar69._8_2_ = uStack_950;
              auVar73._8_2_ = uStack_94e;
              auVar69._10_2_ = uStack_94c;
              auVar73._10_2_ = uStack_94a;
              auVar69._12_2_ = uStack_948;
              auVar73._12_2_ = uStack_946;
              auVar69._14_2_ = uStack_944;
              auVar73._14_2_ = uStack_942;
              auVar22._8_2_ = sStack_c18;
              auVar22._0_8_ = local_c20;
              auVar22._10_2_ = sStack_c16;
              auVar22._12_2_ = sStack_c14;
              auVar22._14_2_ = sStack_c12;
              auVar77 = NEON_ext(auVar69,auVar69,8,1);
              sVar36 = (short)((ulong)local_c20 >> 0x10);
              sVar56 = (short)((ulong)local_c20 >> 0x20);
              sVar43 = (short)((ulong)local_c20 >> 0x30);
              auVar75 = NEON_ext(auVar22,auVar22,8,1);
              auVar60 = NEON_ext(auVar73,auVar73,8,1);
              local_b80[0] = (short)((int)(short)local_c20 * (int)local_960[0] + 0x2000U >> 0xe);
              local_b80[1] = (short)((int)(short)local_c20 * (int)local_960[1] + 0x2000U >> 0xe);
              local_b80[2] = (short)((int)sVar36 * (int)local_960[2] + 0x2000U >> 0xe);
              local_b80[3] = (short)((int)sVar36 * (int)local_960[3] + 0x2000U >> 0xe);
              local_b80[4] = (short)((int)sVar56 * (int)local_960[4] + 0x2000U >> 0xe);
              sStack_b76 = (short)((int)sVar56 * (int)sStack_956 + 0x2000U >> 0xe);
              uStack_b74 = (short)((int)sVar43 * (int)sStack_954 + 0x2000U >> 0xe);
              sStack_b72 = (short)((int)sVar43 * (int)sStack_952 + 0x2000U >> 0xe);
              uStack_b70 = (short)((int)auVar75._0_2_ * (int)auVar77._0_2_ + 0x2000U >> 0xe);
              sStack_b6e = (short)((int)auVar75._0_2_ * (int)auVar60._0_2_ + 0x2000U >> 0xe);
              uStack_b6c = (short)((int)auVar75._2_2_ * (int)auVar77._2_2_ + 0x2000U >> 0xe);
              sStack_b6a = (short)((int)auVar75._2_2_ * (int)auVar60._2_2_ + 0x2000U >> 0xe);
              uStack_b68 = (short)((int)auVar75._4_2_ * (int)auVar77._4_2_ + 0x2000U >> 0xe);
              sStack_b66 = (short)((int)auVar75._4_2_ * (int)auVar60._4_2_ + 0x2000U >> 0xe);
              uStack_b64 = (short)((int)auVar75._6_2_ * (int)auVar77._6_2_ + 0x2000U >> 0xe);
              sStack_b62 = (short)((int)auVar75._6_2_ * (int)auVar60._6_2_ + 0x2000U >> 0xe);
              auVar61._2_2_ = sStack_93c;
              auVar61._0_2_ = local_940;
              auVar64._2_2_ = sStack_93a;
              auVar64._0_2_ = sStack_93e;
              auVar61._4_2_ = sStack_938;
              auVar64._4_2_ = sStack_936;
              auVar61._6_2_ = sStack_934;
              auVar64._6_2_ = sStack_932;
              auVar61._8_2_ = uStack_930;
              auVar64._8_2_ = uStack_92e;
              auVar61._10_2_ = uStack_92c;
              auVar64._10_2_ = uStack_92a;
              auVar61._12_2_ = uStack_928;
              auVar64._12_2_ = uStack_926;
              auVar61._14_2_ = uStack_924;
              auVar64._14_2_ = uStack_922;
              auVar23._2_2_ = sStack_c0e;
              auVar23._0_2_ = local_c10;
              auVar23._4_2_ = sStack_c0c;
              auVar23._6_2_ = sStack_c0a;
              auVar23._8_2_ = sStack_c08;
              auVar23._10_2_ = sStack_c06;
              auVar23._12_2_ = sStack_c04;
              auVar23._14_2_ = sStack_c02;
              auVar77 = NEON_ext(auVar61,auVar61,8,1);
              auVar75 = NEON_ext(auVar23,auVar23,8,1);
              auVar60 = NEON_ext(auVar64,auVar64,8,1);
              local_b60 = (short)((int)local_c10 * (int)local_940 + 0x2000U >> 0xe);
              sStack_b5e = (short)((int)local_c10 * (int)sStack_93e + 0x2000U >> 0xe);
              local_b5c = (short)((int)sStack_c0e * (int)sStack_93c + 0x2000U >> 0xe);
              sStack_b5a = (short)((int)sStack_c0e * (int)sStack_93a + 0x2000U >> 0xe);
              uStack_b58 = (short)((int)sStack_c0c * (int)sStack_938 + 0x2000U >> 0xe);
              sStack_b56 = (short)((int)sStack_c0c * (int)sStack_936 + 0x2000U >> 0xe);
              uStack_b54 = (short)((int)sStack_c0a * (int)sStack_934 + 0x2000U >> 0xe);
              sStack_b52 = (short)((int)sStack_c0a * (int)sStack_932 + 0x2000U >> 0xe);
              uStack_b50 = (short)((int)auVar75._0_2_ * (int)auVar77._0_2_ + 0x2000U >> 0xe);
              sStack_b4e = (short)((int)auVar75._0_2_ * (int)auVar60._0_2_ + 0x2000U >> 0xe);
              uStack_b4c = (short)((int)auVar75._2_2_ * (int)auVar77._2_2_ + 0x2000U >> 0xe);
              sStack_b4a = (short)((int)auVar75._2_2_ * (int)auVar60._2_2_ + 0x2000U >> 0xe);
              uStack_b48 = (short)((int)auVar75._4_2_ * (int)auVar77._4_2_ + 0x2000U >> 0xe);
              sStack_b46 = (short)((int)auVar75._4_2_ * (int)auVar60._4_2_ + 0x2000U >> 0xe);
              uStack_b44 = (short)((int)auVar75._6_2_ * (int)auVar77._6_2_ + 0x2000U >> 0xe);
              sStack_b42 = (short)((int)auVar75._6_2_ * (int)auVar60._6_2_ + 0x2000U >> 0xe);
              auVar78._2_2_ = sStack_91c;
              auVar78._0_2_ = local_920;
              auVar84._2_2_ = sStack_91a;
              auVar84._0_2_ = sStack_91e;
              auVar78._4_2_ = sStack_918;
              auVar84._4_2_ = sStack_916;
              auVar78._6_2_ = sStack_914;
              auVar84._6_2_ = sStack_912;
              auVar78._8_2_ = uStack_910;
              auVar84._8_2_ = uStack_90e;
              auVar78._10_2_ = uStack_90c;
              auVar84._10_2_ = uStack_90a;
              auVar78._12_2_ = uStack_908;
              auVar84._12_2_ = uStack_906;
              auVar78._14_2_ = uStack_904;
              auVar84._14_2_ = uStack_902;
              auVar24._2_2_ = sStack_bfe;
              auVar24._0_2_ = local_c00;
              auVar24._4_2_ = sStack_bfc;
              auVar24._6_2_ = sStack_bfa;
              auVar24._8_2_ = sStack_bf8;
              auVar24._10_2_ = sStack_bf6;
              auVar24._12_2_ = sStack_bf4;
              auVar24._14_2_ = sStack_bf2;
              auVar77 = NEON_ext(auVar78,auVar78,8,1);
              auVar60 = NEON_ext(auVar24,auVar24,8,1);
              auVar75 = NEON_ext(auVar84,auVar84,8,1);
              local_b40 = (short)((int)local_c00 * (int)local_920 + 0x2000U >> 0xe);
              sStack_b3e = (short)((int)local_c00 * (int)sStack_91e + 0x2000U >> 0xe);
              local_b3c = (short)((int)sStack_bfe * (int)sStack_91c + 0x2000U >> 0xe);
              sStack_b3a = (short)((int)sStack_bfe * (int)sStack_91a + 0x2000U >> 0xe);
              uStack_b38 = (short)((int)sStack_bfc * (int)sStack_918 + 0x2000U >> 0xe);
              sStack_b36 = (short)((int)sStack_bfc * (int)sStack_916 + 0x2000U >> 0xe);
              uStack_b34 = (short)((int)sStack_bfa * (int)sStack_914 + 0x2000U >> 0xe);
              sStack_b32 = (short)((int)sStack_bfa * (int)sStack_912 + 0x2000U >> 0xe);
              uStack_b30 = (short)((int)auVar60._0_2_ * (int)auVar77._0_2_ + 0x2000U >> 0xe);
              sStack_b2e = (short)((int)auVar60._0_2_ * (int)auVar75._0_2_ + 0x2000U >> 0xe);
              uStack_b2c = (short)((int)auVar60._2_2_ * (int)auVar77._2_2_ + 0x2000U >> 0xe);
              sStack_b2a = (short)((int)auVar60._2_2_ * (int)auVar75._2_2_ + 0x2000U >> 0xe);
              uStack_b28 = (short)((int)auVar60._4_2_ * (int)auVar77._4_2_ + 0x2000U >> 0xe);
              sStack_b26 = (short)((int)auVar60._4_2_ * (int)auVar75._4_2_ + 0x2000U >> 0xe);
              uStack_b24 = (short)((int)auVar60._6_2_ * (int)auVar77._6_2_ + 0x2000U >> 0xe);
              sStack_b22 = (short)((int)auVar60._6_2_ * (int)auVar75._6_2_ + 0x2000U >> 0xe);
              auVar74._2_2_ = sStack_8fc;
              auVar74._0_2_ = local_900;
              auVar79._2_2_ = sStack_8fa;
              auVar79._0_2_ = sStack_8fe;
              auVar74._4_2_ = sStack_8f8;
              auVar79._4_2_ = sStack_8f6;
              auVar74._6_2_ = sStack_8f4;
              auVar79._6_2_ = sStack_8f2;
              auVar74._8_2_ = uStack_8f0;
              auVar79._8_2_ = uStack_8ee;
              auVar74._10_2_ = uStack_8ec;
              auVar79._10_2_ = uStack_8ea;
              auVar74._12_2_ = uStack_8e8;
              auVar79._12_2_ = uStack_8e6;
              auVar74._14_2_ = uStack_8e4;
              auVar79._14_2_ = uStack_8e2;
              auVar25._2_6_ = uStack_bee;
              auVar25._0_2_ = local_bf0;
              auVar25._8_2_ = uStack_be8;
              auVar25._10_6_ = uStack_be6;
              auVar77 = NEON_ext(auVar74,auVar74,8,1);
              sVar36 = (short)((uint6)uStack_bee >> 0x10);
              sVar56 = (short)((uint6)uStack_bee >> 0x20);
              auVar60 = NEON_ext(auVar25,auVar25,8,1);
              auVar75 = NEON_ext(auVar79,auVar79,8,1);
              local_b20 = (short)((int)local_bf0 * (int)local_900 + 0x2000U >> 0xe);
              sStack_b1e = (short)((int)local_bf0 * (int)sStack_8fe + 0x2000U >> 0xe);
              local_b1c = (short)((int)(short)uStack_bee * (int)sStack_8fc + 0x2000U >> 0xe);
              sStack_b1a = (short)((int)(short)uStack_bee * (int)sStack_8fa + 0x2000U >> 0xe);
              uStack_b18 = (short)((int)sVar36 * (int)sStack_8f8 + 0x2000U >> 0xe);
              sStack_b16 = (short)((int)sVar36 * (int)sStack_8f6 + 0x2000U >> 0xe);
              uStack_b14 = (short)((int)sVar56 * (int)sStack_8f4 + 0x2000U >> 0xe);
              sStack_b12 = (short)((int)sVar56 * (int)sStack_8f2 + 0x2000U >> 0xe);
              uStack_b10 = (short)((int)auVar60._0_2_ * (int)auVar77._0_2_ + 0x2000U >> 0xe);
              sStack_b0e = (short)((int)auVar60._0_2_ * (int)auVar75._0_2_ + 0x2000U >> 0xe);
              uStack_b0c = (short)((int)auVar60._2_2_ * (int)auVar77._2_2_ + 0x2000U >> 0xe);
              sStack_b0a = (short)((int)auVar60._2_2_ * (int)auVar75._2_2_ + 0x2000U >> 0xe);
              uStack_b08 = (short)((int)auVar60._4_2_ * (int)auVar77._4_2_ + 0x2000U >> 0xe);
              sStack_b06 = (short)((int)auVar60._4_2_ * (int)auVar75._4_2_ + 0x2000U >> 0xe);
              uStack_b04 = (short)((int)auVar60._6_2_ * (int)auVar77._6_2_ + 0x2000U >> 0xe);
              sStack_b02 = (short)((int)auVar60._6_2_ * (int)auVar75._6_2_ + 0x2000U >> 0xe);
              auVar65._2_2_ = sStack_8dc;
              auVar65._0_2_ = local_8e0;
              auVar70._2_2_ = sStack_8da;
              auVar70._0_2_ = sStack_8de;
              auVar65._4_2_ = sStack_8d8;
              auVar70._4_2_ = sStack_8d6;
              auVar65._6_2_ = sStack_8d4;
              auVar70._6_2_ = sStack_8d2;
              auVar65._8_2_ = uStack_8d0;
              auVar70._8_2_ = uStack_8ce;
              auVar65._10_2_ = uStack_8cc;
              auVar70._10_2_ = uStack_8ca;
              auVar65._12_2_ = uStack_8c8;
              auVar70._12_2_ = uStack_8c6;
              auVar65._14_2_ = uStack_8c4;
              auVar70._14_2_ = uStack_8c2;
              auVar26._8_2_ = uStack_bd8;
              auVar26._0_8_ = local_be0;
              auVar26._10_6_ = uStack_bd6;
              auVar77 = NEON_ext(auVar65,auVar65,8,1);
              sVar36 = (short)((ulong)local_be0 >> 0x10);
              sVar56 = (short)((ulong)local_be0 >> 0x20);
              sVar43 = (short)((ulong)local_be0 >> 0x30);
              auVar60 = NEON_ext(auVar70,auVar70,8,1);
              auVar75 = NEON_ext(auVar26,auVar26,8,1);
              local_b00[0] = (short)((int)(short)local_be0 * (int)local_8e0 + 0x2000U >> 0xe);
              local_b00[1] = (short)((int)(short)local_be0 * (int)sStack_8de + 0x2000U >> 0xe);
              local_b00[2] = (short)((int)sVar36 * (int)sStack_8dc + 0x2000U >> 0xe);
              local_b00[3] = (short)((int)sVar36 * (int)sStack_8da + 0x2000U >> 0xe);
              uStack_af8 = (short)((int)sVar56 * (int)sStack_8d8 + 0x2000U >> 0xe);
              sStack_af6 = (short)((int)sVar56 * (int)sStack_8d6 + 0x2000U >> 0xe);
              uStack_af4 = (short)((int)sVar43 * (int)sStack_8d4 + 0x2000U >> 0xe);
              sStack_af2 = (short)((int)sVar43 * (int)sStack_8d2 + 0x2000U >> 0xe);
              uStack_af0 = (short)((int)auVar75._0_2_ * (int)auVar77._0_2_ + 0x2000U >> 0xe);
              sStack_aee = (short)((int)auVar75._0_2_ * (int)auVar60._0_2_ + 0x2000U >> 0xe);
              uStack_aec = (short)((int)auVar75._2_2_ * (int)auVar77._2_2_ + 0x2000U >> 0xe);
              sStack_aea = (short)((int)auVar75._2_2_ * (int)auVar60._2_2_ + 0x2000U >> 0xe);
              uStack_ae8 = (short)((int)auVar75._4_2_ * (int)auVar77._4_2_ + 0x2000U >> 0xe);
              sStack_ae6 = (short)((int)auVar75._4_2_ * (int)auVar60._4_2_ + 0x2000U >> 0xe);
              uStack_ae4 = (short)((int)auVar75._6_2_ * (int)auVar77._6_2_ + 0x2000U >> 0xe);
              sStack_ae2 = (short)((int)auVar75._6_2_ * (int)auVar60._6_2_ + 0x2000U >> 0xe);
              auVar85._2_2_ = sStack_8bc;
              auVar85._0_2_ = local_8c0;
              auVar87._2_2_ = sStack_8ba;
              auVar87._0_2_ = sStack_8be;
              auVar85._4_2_ = sStack_8b8;
              auVar87._4_2_ = sStack_8b6;
              auVar85._6_2_ = sStack_8b4;
              auVar87._6_2_ = sStack_8b2;
              auVar85._8_2_ = uStack_8b0;
              auVar87._8_2_ = uStack_8ae;
              auVar85._10_2_ = uStack_8ac;
              auVar87._10_2_ = uStack_8aa;
              auVar85._12_2_ = uStack_8a8;
              auVar87._12_2_ = uStack_8a6;
              auVar85._14_2_ = uStack_8a4;
              auVar87._14_2_ = uStack_8a2;
              auVar27._8_2_ = uStack_bc8;
              auVar27._0_8_ = local_bd0;
              auVar27._10_6_ = uStack_bc6;
              auVar75 = NEON_ext(auVar85,auVar85,8,1);
              sVar36 = (short)((ulong)local_bd0 >> 0x10);
              sVar56 = (short)((ulong)local_bd0 >> 0x20);
              sVar43 = (short)((ulong)local_bd0 >> 0x30);
              auVar60 = NEON_ext(auVar27,auVar27,8,1);
              auVar77 = NEON_ext(auVar87,auVar87,8,1);
              local_ae0 = (short)((int)(short)local_bd0 * (int)local_8c0 + 0x2000U >> 0xe);
              sStack_ade = (short)((int)(short)local_bd0 * (int)sStack_8be + 0x2000U >> 0xe);
              local_adc = (short)((int)sVar36 * (int)sStack_8bc + 0x2000U >> 0xe);
              sStack_ada = (short)((int)sVar36 * (int)sStack_8ba + 0x2000U >> 0xe);
              uStack_ad8 = (short)((int)sVar56 * (int)sStack_8b8 + 0x2000U >> 0xe);
              sStack_ad6 = (short)((int)sVar56 * (int)sStack_8b6 + 0x2000U >> 0xe);
              uStack_ad4 = (short)((int)sVar43 * (int)sStack_8b4 + 0x2000U >> 0xe);
              sStack_ad2 = (short)((int)sVar43 * (int)sStack_8b2 + 0x2000U >> 0xe);
              uStack_ad0 = (short)((int)auVar60._0_2_ * (int)auVar75._0_2_ + 0x2000U >> 0xe);
              sStack_ace = (short)((int)auVar60._0_2_ * (int)auVar77._0_2_ + 0x2000U >> 0xe);
              uStack_acc = (short)((int)auVar60._2_2_ * (int)auVar75._2_2_ + 0x2000U >> 0xe);
              sStack_aca = (short)((int)auVar60._2_2_ * (int)auVar77._2_2_ + 0x2000U >> 0xe);
              uStack_ac8 = (short)((int)auVar60._4_2_ * (int)auVar75._4_2_ + 0x2000U >> 0xe);
              sStack_ac6 = (short)((int)auVar60._4_2_ * (int)auVar77._4_2_ + 0x2000U >> 0xe);
              uStack_ac4 = (short)((int)auVar60._6_2_ * (int)auVar75._6_2_ + 0x2000U >> 0xe);
              sStack_ac2 = (short)((int)auVar60._6_2_ * (int)auVar77._6_2_ + 0x2000U >> 0xe);
              auVar80._2_2_ = sStack_89c;
              auVar80._0_2_ = local_8a0;
              auVar86._2_2_ = sStack_89a;
              auVar86._0_2_ = sStack_89e;
              auVar80._4_2_ = sStack_898;
              auVar86._4_2_ = sStack_896;
              auVar80._6_2_ = sStack_894;
              auVar86._6_2_ = sStack_892;
              auVar80._8_2_ = uStack_890;
              auVar86._8_2_ = uStack_88e;
              auVar80._10_2_ = uStack_88c;
              auVar86._10_2_ = uStack_88a;
              auVar80._12_2_ = uStack_888;
              auVar86._12_2_ = uStack_886;
              auVar80._14_2_ = uStack_884;
              auVar86._14_2_ = uStack_882;
              auVar28._8_2_ = uStack_bb8;
              auVar28._0_8_ = local_bc0;
              auVar28._10_6_ = uStack_bb6;
              auVar77 = NEON_ext(auVar80,auVar80,8,1);
              sVar36 = (short)((ulong)local_bc0 >> 0x10);
              sVar56 = (short)((ulong)local_bc0 >> 0x20);
              sVar43 = (short)((ulong)local_bc0 >> 0x30);
              auVar75 = NEON_ext(auVar86,auVar86,8,1);
              auVar60 = NEON_ext(auVar28,auVar28,8,1);
              local_ac0 = (short)((int)(short)local_bc0 * (int)local_8a0 + 0x2000U >> 0xe);
              sStack_abe = (short)((int)(short)local_bc0 * (int)sStack_89e + 0x2000U >> 0xe);
              local_abc = (short)((int)sVar36 * (int)sStack_89c + 0x2000U >> 0xe);
              sStack_aba = (short)((int)sVar36 * (int)sStack_89a + 0x2000U >> 0xe);
              uStack_ab8 = (short)((int)sVar56 * (int)sStack_898 + 0x2000U >> 0xe);
              sStack_ab6 = (short)((int)sVar56 * (int)sStack_896 + 0x2000U >> 0xe);
              uStack_ab4 = (short)((int)sVar43 * (int)sStack_894 + 0x2000U >> 0xe);
              sStack_ab2 = (short)((int)sVar43 * (int)sStack_892 + 0x2000U >> 0xe);
              uStack_ab0 = (short)((int)auVar60._0_2_ * (int)auVar77._0_2_ + 0x2000U >> 0xe);
              sStack_aae = (short)((int)auVar60._0_2_ * (int)auVar75._0_2_ + 0x2000U >> 0xe);
              uStack_aac = (short)((int)auVar60._2_2_ * (int)auVar77._2_2_ + 0x2000U >> 0xe);
              sStack_aaa = (short)((int)auVar60._2_2_ * (int)auVar75._2_2_ + 0x2000U >> 0xe);
              uStack_aa8 = (short)((int)auVar60._4_2_ * (int)auVar77._4_2_ + 0x2000U >> 0xe);
              sStack_aa6 = (short)((int)auVar60._4_2_ * (int)auVar75._4_2_ + 0x2000U >> 0xe);
              uStack_aa4 = (short)((int)auVar60._6_2_ * (int)auVar77._6_2_ + 0x2000U >> 0xe);
              sStack_aa2 = (short)((int)auVar60._6_2_ * (int)auVar75._6_2_ + 0x2000U >> 0xe);
              auVar62._2_2_ = sStack_87c;
              auVar62._0_2_ = local_880;
              auVar66._2_2_ = sStack_87a;
              auVar66._0_2_ = sStack_87e;
              auVar62._4_2_ = sStack_878;
              auVar66._4_2_ = sStack_876;
              auVar62._6_2_ = sStack_874;
              auVar66._6_2_ = sStack_872;
              auVar62._8_2_ = uStack_870;
              auVar66._8_2_ = uStack_86e;
              auVar62._10_2_ = uStack_86c;
              auVar66._10_2_ = uStack_86a;
              auVar62._12_2_ = uStack_868;
              auVar66._12_2_ = uStack_866;
              auVar62._14_2_ = uStack_864;
              auVar66._14_2_ = uStack_862;
              auVar29._8_2_ = uStack_ba8;
              auVar29._0_8_ = local_bb0;
              auVar29._10_6_ = uStack_ba6;
              auVar75 = NEON_ext(auVar62,auVar62,8,1);
              auVar77 = NEON_ext(auVar29,auVar29,8,1);
              sVar36 = (short)((ulong)local_bb0 >> 0x10);
              sVar56 = (short)((ulong)local_bb0 >> 0x20);
              sVar43 = (short)((ulong)local_bb0 >> 0x30);
              auVar60 = NEON_ext(auVar66,auVar66,8,1);
              local_aa0 = (short)((int)(short)local_bb0 * (int)local_880 + 0x2000U >> 0xe);
              sStack_a9e = (short)((int)(short)local_bb0 * (int)sStack_87e + 0x2000U >> 0xe);
              uStack_a9c = (short)((int)sVar36 * (int)sStack_87c + 0x2000U >> 0xe);
              uStack_a9a = (short)((int)sVar36 * (int)sStack_87a + 0x2000U >> 0xe);
              uStack_a98 = (short)((int)sVar56 * (int)sStack_878 + 0x2000U >> 0xe);
              uStack_a96 = (short)((int)sVar56 * (int)sStack_876 + 0x2000U >> 0xe);
              uStack_a94 = (short)((int)sVar43 * (int)sStack_874 + 0x2000U >> 0xe);
              uStack_a92 = (short)((int)sVar43 * (int)sStack_872 + 0x2000U >> 0xe);
              uStack_a90 = (short)((int)auVar77._0_2_ * (int)auVar75._0_2_ + 0x2000U >> 0xe);
              uStack_a8e = (short)((int)auVar77._0_2_ * (int)auVar60._0_2_ + 0x2000U >> 0xe);
              uStack_a8c = (short)((int)auVar77._2_2_ * (int)auVar75._2_2_ + 0x2000U >> 0xe);
              uStack_a8a = (short)((int)auVar77._2_2_ * (int)auVar60._2_2_ + 0x2000U >> 0xe);
              uStack_a88 = (short)((int)auVar77._4_2_ * (int)auVar75._4_2_ + 0x2000U >> 0xe);
              uStack_a86 = (short)((int)auVar77._4_2_ * (int)auVar60._4_2_ + 0x2000U >> 0xe);
              uStack_a84 = (short)((int)auVar77._6_2_ * (int)auVar75._6_2_ + 0x2000U >> 0xe);
              uStack_a82 = (short)((int)auVar77._6_2_ * (int)auVar60._6_2_ + 0x2000U >> 0xe);
              lVar55 = 0x40;
            }
          }
          psVar44 = local_960 + lVar55 * 2 + 1;
          psVar48 = local_b80 + lVar55 * 2 + 1;
          do {
            lVar50 = lVar55 + 1;
            psVar48[-1] = (short)((int)*(short *)((long)&local_c20 + lVar55 * 2) * (int)psVar44[-1]
                                  + 0x2000U >> 0xe);
            sVar36 = *psVar44;
            psVar44 = psVar44 + 2;
            *psVar48 = (short)((int)*(short *)((long)&local_c20 + lVar55 * 2) * (int)sVar36 +
                               0x2000U >> 0xe);
            lVar55 = lVar50;
            psVar48 = psVar48 + 2;
          } while (lVar50 != 0x41);
        }
        else {
          lVar55 = 0;
          psVar44 = (short *)&local_c20;
          iVar40 = 0;
          if (2 < sVar36) {
            iVar40 = 0x4000;
          }
          do {
            sVar56 = *psVar44;
            iVar53 = (int)sVar56;
            if (sVar56 < 0x4001) {
              iVar52 = 0;
              if (sVar56 < 0xccd) goto LAB_00fa9a48;
            }
            else {
              iVar52 = 0x4000;
LAB_00fa9a48:
              *psVar44 = (short)iVar52;
              iVar53 = iVar52;
            }
            sVar56 = 0x4000;
            if (iVar53 != 0x4000 || sVar36 < 3) {
              sVar56 = (short)((uint)(iVar40 * iVar53) >> 0xe);
            }
            *psVar44 = sVar56;
            *(short *)((long)local_b80 + lVar55) =
                 (short)((int)sVar56 * (int)*(short *)((long)local_960 + lVar55) + 0x2000U >> 0xe);
            lVar50 = lVar55 + 4;
            *(short *)((long)local_b80 + lVar55 + 2) =
                 (short)((int)*psVar44 * (int)*(short *)((long)local_960 + lVar55 + 2) + 0x2000U >>
                        0xe);
            lVar55 = lVar50;
            psVar44 = psVar44 + 1;
          } while (lVar50 != 0x104);
        }
        if (*(short *)(param_1 + 0x434e) == 1) {
          sVar36 = *(short *)(param_1 + 0x434c);
          if (sVar36 < 100) {
            *(short *)(param_1 + 0x434c) = sVar36 + 1;
            iVar40 = 6;
          }
          else {
            iVar40 = 9;
          }
          lVar55 = 0;
          uVar2 = (uint)(short)(0xf - *(short *)pAVar1);
          pAVar51 = param_1 + 0x4040;
          do {
            uVar47 = *(uint *)pAVar51;
            iVar53 = (uint)*(ushort *)((long)local_c38 + lVar55) << (ulong)(uVar2 & 0x1f);
            iVar52 = uVar47 - iVar53;
            if (iVar52 == 0 || (int)uVar47 < iVar53) {
              *(uint *)(pAVar51 + 0x208) = 0;
              if ((int)uVar47 < 0x80000) {
                if ((int)uVar47 < 0x800) {
                  uVar49 = *(uint *)(pAVar51 + 0x104);
                  *(uint *)(pAVar51 + 0x104) = uVar49 + 1;
                  if (3 < (int)uVar49) {
                    *(uint *)pAVar51 = uVar47 + ((int)uVar47 >> 9) + 1;
                    *(uint *)(pAVar51 + 0x104) = 0;
                  }
                }
                else {
                  *(int *)pAVar51 = (int)(uVar47 * 0x801) >> 0xb;
                }
              }
              else {
                *(uint *)pAVar51 = (uVar47 >> 0xb) * 0x801;
              }
            }
            else {
              *(uint *)(pAVar51 + 0x104) = 0;
              if ((int)uVar47 < 1 << iVar40) {
                uVar49 = *(uint *)(pAVar51 + 0x208);
                *(uint *)(pAVar51 + 0x208) = uVar49 + 1;
                if (3 < (int)uVar49) {
                  *(uint *)pAVar51 = uVar47 - 1;
                  *(uint *)(pAVar51 + 0x208) = 0;
                }
              }
              else {
                *(uint *)pAVar51 = uVar47 - (iVar52 >> iVar40);
              }
            }
            lVar55 = lVar55 + 2;
            pAVar51 = pAVar51 + 4;
          } while (lVar55 != 0x82);
          lVar55 = 0;
          auVar60 = ZEXT816(0x4000400040004000);
          iVar40 = 0x7fff << (ulong)(uVar2 & 0x1f);
          pAVar51 = param_1 + 0x4040;
          auVar67._0_4_ = -uVar2;
          auVar67._4_4_ = -uVar2;
          auVar67._8_4_ = -uVar2;
          auVar67._12_4_ = -uVar2;
          do {
            auVar75 = NEON_sshl(*(undefined1 (*) [16])pAVar51,auVar67,4);
            auVar71._0_4_ = -(uint)(0x7fff < auVar75._0_4_);
            auVar71._4_4_ = -(uint)(0x7fff < auVar75._4_4_);
            auVar71._8_4_ = -(uint)(0x7fff < auVar75._8_4_);
            auVar71._12_4_ = -(uint)(0x7fff < auVar75._12_4_);
            if ((auVar71._0_4_ & 1) != 0) {
              *(int *)pAVar51 = iVar40;
            }
            if ((auVar71._4_4_ & 1) != 0) {
              *(int *)(pAVar51 + 4) = iVar40;
            }
            if ((auVar71._8_4_ & 1) != 0) {
              *(int *)(pAVar51 + 8) = iVar40;
            }
            if ((auVar71._12_4_ & 1) != 0) {
              *(int *)(pAVar51 + 0xc) = iVar40;
            }
            uVar41 = *(undefined8 *)(auStack_c24 + lVar55 + 4);
            auVar72._0_4_ = (int)auVar75._0_2_;
            auVar72._4_4_ = (int)auVar75._4_2_;
            auVar72._8_4_ = (int)auVar75._8_2_;
            auVar72._12_4_ = (int)auVar75._12_2_;
            auVar17._8_2_ = 0x7fff;
            auVar17._0_8_ = 0x7fff00007fff;
            auVar17._10_2_ = 0;
            auVar17._12_2_ = 0x7fff;
            auVar17._14_2_ = 0;
            auVar72 = auVar72 ^ (auVar72 ^ auVar17) & auVar71;
            *(ulong *)((long)local_27c + lVar55) =
                 CONCAT26((short)((uint)(auVar72._12_4_ *
                                        (int)(short)(auVar60._6_2_ - (short)((ulong)uVar41 >> 0x30))
                                        ) >> 0xe),
                          CONCAT24((short)((uint)(auVar72._8_4_ *
                                                 (int)(short)(auVar60._4_2_ -
                                                             (short)((ulong)uVar41 >> 0x20))) >> 0xe
                                          ),CONCAT22((short)((uint)(auVar72._4_4_ *
                                                                   (int)(short)(auVar60._2_2_ -
                                                                               (short)((ulong)uVar41
                                                                                      >> 0x10))) >>
                                                            0xe),
                                                     (short)((uint)(auVar72._0_4_ *
                                                                   (int)(short)(auVar60._0_2_ -
                                                                               (short)uVar41)) >>
                                                            0xe))));
            lVar55 = lVar55 + 8;
            pAVar51 = pAVar51 + 0x10;
          } while (lVar55 != 0x80);
          iVar53 = *(int *)(param_1 + 0x4140) >> (uVar2 & 0x1f);
          if (0x7fff < iVar53) {
            iVar53 = 0x7fff;
            *(int *)(param_1 + 0x4140) = iVar40;
          }
          local_1fc = (undefined2)
                      ((uint)((int)(short)iVar53 * (int)(short)(0x4000 - local_ba0)) >> 0xe);
          WebRtcSpl_RandUArray(local_1f8 + 0x84,0x40,param_1 + 0x23c);
          local_1f8[0x42] = 0;
          local_1f8[0] = 0;
          lVar55 = 0;
          do {
            uVar2 = *(short *)((long)local_1f8 + lVar55 + 0x108) * 0x167;
            uVar54 = -((ulong)(uVar2 >> 0x1e) & 1) & 0xfffffffffffe0000 |
                     ((ulong)(uVar2 >> 0xf) & 0xffff) << 1;
            sVar36 = *(short *)(WebRtcAecm_kSinTable + uVar54);
            iVar40 = (int)*(short *)(((ulong)local_27c | 2) + lVar55);
            *(short *)(((ulong)(local_1f8 + 0x42) | 2) + lVar55) =
                 (short)((uint)(*(short *)(WebRtcAecm_kCosTable + uVar54) * iVar40) >> 0xd);
            *(short *)(((ulong)local_1f8 | 2) + lVar55) = (short)((uint)-(iVar40 * sVar36) >> 0xd);
            lVar55 = lVar55 + 2;
          } while (lVar55 != 0x80);
          local_1f8[0x40] = 0;
          if (local_b80 < local_1f8 + 0x83 && local_1f8 + 0x42 < asStack_a7c) {
            lVar55 = 0;
          }
          else {
            lVar55 = 0;
            if (local_1f8 + 0x41 <= local_b80 || asStack_a7c <= local_1f8) {
              lVar50 = 0;
              auVar63._8_4_ = 0x7fff;
              auVar63._0_8_ = 0x7fff00007fff;
              auVar63._12_4_ = 0x7fff;
              lVar55 = 0x40;
              psVar44 = local_b80;
              do {
                auVar81._0_4_ = (int)*(short *)((long)local_1f8 + lVar50 + 0x8c) + (int)psVar44[8];
                auVar81._4_4_ = (int)*(short *)((long)local_1f8 + lVar50 + 0x8e) + (int)psVar44[10];
                auVar81._8_4_ = (int)*(short *)((long)local_1f8 + lVar50 + 0x90) + (int)psVar44[0xc]
                ;
                auVar81._12_4_ =
                     (int)*(short *)((long)local_1f8 + lVar50 + 0x92) + (int)psVar44[0xe];
                auVar76._0_4_ = (int)*(short *)((long)local_1f8 + lVar50 + 0x84) + (int)*psVar44;
                auVar76._4_4_ = (int)*(short *)((long)local_1f8 + lVar50 + 0x86) + (int)psVar44[2];
                auVar76._8_4_ = (int)*(short *)((long)local_1f8 + lVar50 + 0x88) + (int)psVar44[4];
                auVar76._12_4_ = (int)*(short *)((long)local_1f8 + lVar50 + 0x8a) + (int)psVar44[6];
                auVar18._8_2_ = 0x8000;
                auVar18._0_8_ = 0xffff8000ffff8000;
                auVar18._10_2_ = 0xffff;
                auVar18._12_2_ = 0x8000;
                auVar18._14_2_ = 0xffff;
                auVar60 = NEON_smax(auVar76,auVar18,4);
                auVar19._8_2_ = 0x8000;
                auVar19._0_8_ = 0xffff8000ffff8000;
                auVar19._10_2_ = 0xffff;
                auVar19._12_2_ = 0x8000;
                auVar19._14_2_ = 0xffff;
                auVar75 = NEON_smax(auVar81,auVar19,4);
                auVar77 = NEON_smin(auVar60,auVar63,4);
                auVar82 = NEON_smin(auVar75,auVar63,4);
                psVar48 = (short *)((long)local_1f8 + lVar50);
                lVar45 = lVar50 + 2;
                lVar30 = lVar50 + 4;
                lVar31 = lVar50 + 6;
                lVar32 = lVar50 + 8;
                lVar33 = lVar50 + 10;
                lVar34 = lVar50 + 0xc;
                lVar35 = lVar50 + 0xe;
                lVar50 = lVar50 + 0x10;
                auVar68._0_4_ = (int)*psVar48 + (int)psVar44[1];
                auVar68._4_4_ = (int)*(short *)((long)local_1f8 + lVar45) + (int)psVar44[3];
                auVar68._8_4_ = (int)*(short *)((long)local_1f8 + lVar30) + (int)psVar44[5];
                auVar68._12_4_ = (int)*(short *)((long)local_1f8 + lVar31) + (int)psVar44[7];
                auVar83._0_4_ = (int)*(short *)((long)local_1f8 + lVar32) + (int)psVar44[9];
                auVar83._4_4_ = (int)*(short *)((long)local_1f8 + lVar33) + (int)psVar44[0xb];
                auVar83._8_4_ = (int)*(short *)((long)local_1f8 + lVar34) + (int)psVar44[0xd];
                auVar83._12_4_ = (int)*(short *)((long)local_1f8 + lVar35) + (int)psVar44[0xf];
                auVar20._8_2_ = 0x8000;
                auVar20._0_8_ = 0xffff8000ffff8000;
                auVar20._10_2_ = 0xffff;
                auVar20._12_2_ = 0x8000;
                auVar20._14_2_ = 0xffff;
                auVar60 = NEON_smax(auVar68,auVar20,4);
                auVar21._8_2_ = 0x8000;
                auVar21._0_8_ = 0xffff8000ffff8000;
                auVar21._10_2_ = 0xffff;
                auVar21._12_2_ = 0x8000;
                auVar21._14_2_ = 0xffff;
                auVar75 = NEON_smax(auVar83,auVar21,4);
                auVar60 = NEON_smin(auVar60,auVar63,4);
                auVar75 = NEON_smin(auVar75,auVar63,4);
                *psVar44 = auVar77._0_2_;
                psVar44[1] = auVar60._0_2_;
                psVar44[2] = auVar77._4_2_;
                psVar44[3] = auVar60._4_2_;
                psVar44[4] = auVar77._8_2_;
                psVar44[5] = auVar60._8_2_;
                psVar44[6] = auVar77._12_2_;
                psVar44[7] = auVar60._12_2_;
                psVar44[8] = auVar82._0_2_;
                psVar44[9] = auVar75._0_2_;
                psVar44[10] = auVar82._4_2_;
                psVar44[0xb] = auVar75._4_2_;
                psVar44[0xc] = auVar82._8_2_;
                psVar44[0xd] = auVar75._8_2_;
                psVar44[0xe] = auVar82._12_2_;
                psVar44[0xf] = auVar75._12_2_;
                psVar44 = psVar44 + 0x10;
              } while (lVar50 != 0x80);
            }
          }
          psVar44 = local_b80 + lVar55 * 2 + 1;
          do {
            lVar50 = lVar55 + 1;
            iVar40 = (int)local_1f8[lVar55 + 0x42] + (int)psVar44[-1];
            if (iVar40 < -0x7fff) {
              iVar40 = -0x8000;
            }
            if (0x7ffe < iVar40) {
              iVar40 = 0x7fff;
            }
            psVar44[-1] = (short)iVar40;
            iVar40 = (int)local_1f8[lVar55] + (int)*psVar44;
            if (iVar40 < -0x7fff) {
              iVar40 = -0x8000;
            }
            if (0x7ffe < iVar40) {
              iVar40 = 0x7fff;
            }
            *psVar44 = (short)iVar40;
            lVar55 = lVar50;
            psVar44 = psVar44 + 2;
          } while (lVar50 != 0x41);
        }
        if ((local_61e + 1 < &local_a80) && (local_b80 + 2 < &local_520)) {
          lVar50 = 1;
          lVar55 = 2;
        }
        else {
          local_61e[1] = local_b80[2];
          local_61e[2] = -local_b80[3];
          local_61e[3] = local_b80[4];
          sStack_616 = -sStack_b76;
          uStack_614 = uStack_b74;
          sStack_612 = -sStack_b72;
          uStack_610 = uStack_b70;
          sStack_60e = -sStack_b6e;
          uStack_60c = uStack_b6c;
          sStack_60a = -sStack_b6a;
          uStack_608 = uStack_b68;
          sStack_606 = -sStack_b66;
          uStack_604 = uStack_b64;
          sStack_602 = -sStack_b62;
          uStack_600 = local_b60;
          sStack_5fe = -sStack_b5e;
          local_5fc = local_b5c;
          sStack_5fa = -sStack_b5a;
          uStack_5f8 = uStack_b58;
          sStack_5f6 = -sStack_b56;
          uStack_5f4 = uStack_b54;
          sStack_5f2 = -sStack_b52;
          uStack_5f0 = uStack_b50;
          sStack_5ee = -sStack_b4e;
          uStack_5ec = uStack_b4c;
          sStack_5ea = -sStack_b4a;
          uStack_5e8 = uStack_b48;
          sStack_5e6 = -sStack_b46;
          uStack_5e4 = uStack_b44;
          sStack_5e2 = -sStack_b42;
          uStack_5e0 = local_b40;
          sStack_5de = -sStack_b3e;
          local_5dc = local_b3c;
          sStack_5da = -sStack_b3a;
          uStack_5d8 = uStack_b38;
          sStack_5d6 = -sStack_b36;
          uStack_5d4 = uStack_b34;
          sStack_5d2 = -sStack_b32;
          uStack_5d0 = uStack_b30;
          sStack_5ce = -sStack_b2e;
          uStack_5cc = uStack_b2c;
          sStack_5ca = -sStack_b2a;
          uStack_5c8 = uStack_b28;
          sStack_5c6 = -sStack_b26;
          uStack_5c4 = uStack_b24;
          sStack_5c2 = -sStack_b22;
          uStack_5c0 = local_b20;
          sStack_5be = -sStack_b1e;
          local_5bc = local_b1c;
          sStack_5ba = -sStack_b1a;
          uStack_5b8 = uStack_b18;
          sStack_5b6 = -sStack_b16;
          uStack_5b4 = uStack_b14;
          sStack_5b2 = -sStack_b12;
          uStack_5b0 = uStack_b10;
          sStack_5ae = -sStack_b0e;
          uStack_5ac = uStack_b0c;
          sStack_5aa = -sStack_b0a;
          uStack_5a8 = uStack_b08;
          sStack_5a6 = -sStack_b06;
          uStack_5a4 = uStack_b04;
          sStack_5a2 = -sStack_b02;
          sStack_5a0 = local_b00[0];
          sStack_59e = -local_b00[1];
          local_59c = local_b00[2];
          sStack_59a = -local_b00[3];
          uStack_598 = uStack_af8;
          sStack_596 = -sStack_af6;
          uStack_594 = uStack_af4;
          sStack_592 = -sStack_af2;
          uStack_590 = uStack_af0;
          sStack_58e = -sStack_aee;
          uStack_58c = uStack_aec;
          sStack_58a = -sStack_aea;
          uStack_588 = uStack_ae8;
          sStack_586 = -sStack_ae6;
          uStack_584 = uStack_ae4;
          sStack_582 = -sStack_ae2;
          uStack_580 = local_ae0;
          sStack_57e = -sStack_ade;
          local_57c = local_adc;
          sStack_57a = -sStack_ada;
          uStack_578 = uStack_ad8;
          sStack_576 = -sStack_ad6;
          uStack_574 = uStack_ad4;
          sStack_572 = -sStack_ad2;
          uStack_570 = uStack_ad0;
          sStack_56e = -sStack_ace;
          uStack_56c = uStack_acc;
          sStack_56a = -sStack_aca;
          uStack_568 = uStack_ac8;
          sStack_566 = -sStack_ac6;
          uStack_564 = uStack_ac4;
          sStack_562 = -sStack_ac2;
          uStack_560 = local_ac0;
          sStack_55e = -sStack_abe;
          lVar50 = 0x39;
          local_55c = local_abc;
          sStack_55a = -sStack_aba;
          uStack_558 = uStack_ab8;
          sStack_556 = -sStack_ab6;
          uStack_554 = uStack_ab4;
          sStack_552 = -sStack_ab2;
          uStack_550 = uStack_ab0;
          sStack_54e = -sStack_aae;
          uStack_54c = uStack_aac;
          sStack_54a = -sStack_aaa;
          uStack_548 = uStack_aa8;
          sStack_546 = -sStack_aa6;
          uStack_544 = uStack_aa4;
          sStack_542 = -sStack_aa2;
          uStack_540 = local_aa0;
          sStack_53e = -sStack_a9e;
          lVar55 = 0x72;
        }
        lVar45 = 0x40 - lVar50;
        psVar44 = local_61e + lVar55;
        psVar48 = local_b80 + lVar50 * 2 + 1;
        do {
          lVar45 = lVar45 + -1;
          psVar44[-1] = psVar48[-1];
          *psVar44 = -*psVar48;
          psVar44 = psVar44 + 2;
          psVar48 = psVar48 + 2;
        } while (lVar45 != 0);
        local_620 = local_b80[0];
        local_61e[0] = -local_b80[1];
        local_520 = local_a80;
        local_51e = -local_a7e;
        iVar40 = WebRtcSpl_RealInverseFFT(*(undefined8 *)(param_1 + 0x4380),&local_620,local_b80);
        lVar45 = *(long *)(param_1 + 0x3eb0);
        lVar55 = 0;
        lVar50 = 0x80;
        do {
          psVar44 = (short *)((long)local_b80 + lVar55);
          uVar2 = (int)*(short *)((long)&DAT_002fd230 + lVar55) * (int)*psVar44 + 0x2000;
          *psVar44 = (short)(uVar2 >> 0xe);
          iVar52 = (int)(uVar2 * 4) >> 0x10;
          uVar2 = iVar40 - *(short *)pAVar1;
          iVar53 = iVar52 << (ulong)(uVar2 & 0x1f);
          if ((int)uVar2 < 0) {
            iVar53 = iVar52 >> (-uVar2 & 0x1f);
          }
          iVar53 = iVar53 + *(short *)(lVar45 + lVar55);
          if (iVar53 < -0x7fff) {
            iVar53 = -0x8000;
          }
          if (0x7ffe < iVar53) {
            iVar53 = 0x7fff;
          }
          sVar36 = *(short *)((long)&DAT_002fd230 + lVar50);
          *(short *)((long)param_5 + lVar55) = (short)iVar53;
          uVar2 = iVar40 - *(short *)pAVar1;
          iVar53 = (int)sVar36 * (int)*(short *)((long)local_b00 + lVar55) >> 0xe;
          iVar52 = iVar53 << (ulong)(uVar2 & 0x1f);
          if ((int)uVar2 < 0) {
            iVar52 = iVar53 >> (-uVar2 & 0x1f);
          }
          if (iVar52 < -0x7fff) {
            iVar52 = -0x8000;
          }
          if (0x7ffe < iVar52) {
            iVar52 = 0x7fff;
          }
          lVar50 = lVar50 + -2;
          *(short *)(lVar45 + lVar55) = (short)iVar52;
          lVar55 = lVar55 + 2;
        } while (lVar50 != 0);
        memcpy(*(void **)(param_1 + 0x3e98),(void *)((long)*(void **)(param_1 + 0x3e98) + 0x80),0x80
              );
        memcpy(*(void **)(param_1 + 0x3ea8),(void *)((long)*(void **)(param_1 + 0x3ea8) + 0x80),0x80
              );
        if (param_4 != (short *)0x0) {
          memcpy(*(void **)(param_1 + 0x3ea0),(void *)((long)*(void **)(param_1 + 0x3ea0) + 0x80),
                 0x80);
        }
        uVar41 = 0;
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar41);
  }
  return;
}


// rea decompile_all
// name: WebRtcAecm_Process
// address: 0xfa7548
// body: available
// range: 0xfa7548-0xfa79df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfa79dc to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
WebRtcAecm_Process(int *param_1,short *param_2,short *param_3,short *param_4,long param_5,
                  short param_6)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined2 uVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  short *psVar15;
  int *__src;
  ulong uVar16;
  ulong uVar17;
  double dVar18;
  short *local_118;
  short asStack_110 [80];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if (param_1 == (int *)0x0) {
LAB_00fa77fc:
    uVar13 = 0xffffffff;
    goto LAB_00fa7800;
  }
  uVar13 = 0x2ee3;
  if ((param_2 == (short *)0x0) || (param_4 == (short *)0x0)) goto LAB_00fa7800;
  if ((short)param_1[0x54] != 0x2a) {
    uVar13 = 0x2ee2;
    goto LAB_00fa7800;
  }
  if ((param_5 != 0xa0) && (param_5 != 0x50)) {
    uVar13 = 0x2ee4;
    goto LAB_00fa7800;
  }
  uVar13 = 0x2f44;
  if (param_6 < 0) {
    sVar6 = 10;
  }
  else {
    uVar13 = 0x2f44;
    sVar6 = 0x1fe;
    if (param_6 < 0x1f5) {
      uVar13 = 0;
      sVar6 = param_6 + 10;
    }
  }
  *(short *)((long)param_1 + 0x15a) = sVar6;
  uVar16 = (ulong)((uint)param_5 & 0xff) / 0x50;
  if (param_1[0x59] == 0) {
    uVar17 = 0;
    __src = param_1 + 4;
    psVar15 = param_3;
    do {
      local_118 = (short *)0x0;
      iVar8 = WebRtc_available_read(*(undefined8 *)(param_1 + 0x5e));
      if (iVar8 * 0x10000 < 0x4f0001) {
        memcpy(asStack_110,__src,0xa0);
        local_118 = asStack_110;
      }
      else {
        WebRtc_ReadBuffer(*(undefined8 *)(param_1 + 0x5e),&local_118,asStack_110,0x50);
        memcpy(__src,local_118,0xa0);
      }
      if ((uVar17 & 0x7fffffffffffffff) == 1) {
        if (*param_1 == 16000) goto LAB_00fa76c8;
      }
      else if (((uVar17 & 0x7fffffffffffffff) == 0) && (*param_1 == 8000)) {
LAB_00fa76c8:
        sVar7 = *(short *)((long)param_1 + 0x15a);
        sVar6 = WebRtc_available_read(*(undefined8 *)(param_1 + 0x5e));
        sVar6 = sVar7 * *(short *)(*(long *)(param_1 + 0x60) + 0x238) * 8 - sVar6;
        if (sVar6 < 0x50) {
          WebRtc_MoveReadPtr(*(undefined8 *)(param_1 + 0x5e),0x50);
          sVar6 = sVar6 + 0x50;
        }
        iVar8 = (short)param_1[0x57] * 8 + sVar6 * 2;
        sVar6 = 0;
        if (-10 < iVar8) {
          sVar6 = (short)(iVar8 / 10);
        }
        *(short *)(param_1 + 0x57) = sVar6;
        sVar7 = sVar6 - (short)param_1[3];
        if (sVar7 < 0xe1) {
          if (((param_1[3] < 1) || (0x5f < sVar7)) || (0xe0 < (short)param_1[0x5c]))
          goto LAB_00fa7780;
        }
        else if ((short)param_1[0x5c] < 0x60) {
LAB_00fa7780:
          param_1[0x58] = 0;
          *(short *)(param_1 + 0x5c) = sVar7;
          goto LAB_00fa77b4;
        }
        iVar8 = param_1[0x58];
        *(short *)(param_1 + 0x5c) = sVar7;
        param_1[0x58] = iVar8 + 1;
        if (0x18 < iVar8) {
          iVar8 = sVar6 + -0xa0;
          if (iVar8 == 0 || sVar6 < 0xa0) {
            iVar8 = 0;
          }
          param_1[3] = iVar8;
        }
      }
LAB_00fa77b4:
      psVar2 = (short *)0x0;
      if (param_3 != (short *)0x0) {
        psVar2 = psVar15;
      }
      iVar8 = WebRtcAecm_ProcessFrame
                        (*(AecmCore **)(param_1 + 0x60),local_118,param_2,psVar2,param_4);
      if (iVar8 == -1) goto LAB_00fa77fc;
      uVar17 = uVar17 + 1;
      __src = __src + 0x28;
      param_4 = param_4 + 0x50;
      psVar15 = psVar15 + 0x50;
      param_2 = param_2 + 0x50;
    } while (uVar17 < uVar16);
    goto LAB_00fa7800;
  }
  sVar6 = *(short *)(*(long *)(param_1 + 0x60) + 0x238);
  if (param_3 == (short *)0x0) {
    if (param_4 != param_2) goto LAB_00fa7848;
  }
  else if (param_4 != param_3) {
    param_2 = param_3;
LAB_00fa7848:
    memcpy(param_4,param_2,param_5 << 1);
  }
  sVar7 = WebRtc_available_read(*(undefined8 *)(param_1 + 0x5e));
  iVar8 = param_1[0x5a];
  if (iVar8 != 0) {
    sVar1 = (short)param_1[0x56] + 1;
    *(short *)(param_1 + 0x56) = sVar1;
    if (*(short *)((long)param_1 + 0x152) == 0) {
      sVar11 = *(short *)((long)param_1 + 0x15a);
      *(undefined2 *)(param_1 + 0x55) = 0;
      *(short *)((long)param_1 + 0x156) = sVar11;
      sVar10 = sVar11;
    }
    else {
      sVar11 = *(short *)((long)param_1 + 0x156);
      sVar10 = *(short *)((long)param_1 + 0x15a);
    }
    iVar4 = (int)sVar10;
    iVar3 = sVar11 - iVar4;
    iVar12 = -iVar3;
    if (-1 < iVar3) {
      iVar12 = iVar3;
    }
    dVar18 = (double)iVar4 * 0.2;
    if (dVar18 <= 8.0) {
      dVar18 = 8.0;
    }
    sVar11 = 0;
    uVar17 = 0;
    if ((long)sVar6 != 0) {
      uVar17 = uVar16 / (ulong)(long)sVar6;
    }
    if ((double)iVar12 < dVar18) {
      *(short *)(param_1 + 0x55) = (short)param_1[0x55] + sVar10;
      sVar11 = *(short *)((long)param_1 + 0x152) + 1;
    }
    *(short *)((long)param_1 + 0x152) = sVar11;
    if (5 < uVar17 * (long)sVar11) {
      iVar3 = ((int)sVar11 + sVar11 * 4) * 8;
      iVar8 = 0;
      iVar12 = 0;
      if (iVar3 != 0) {
        iVar12 = ((int)(short)param_1[0x55] * (int)*(short *)(*(long *)(param_1 + 0x60) + 0x238) * 3
                 ) / iVar3;
      }
      if (0x31 < iVar12) {
        iVar12 = 0x32;
      }
      *(short *)(param_1 + 2) = (short)iVar12;
      param_1[0x5a] = 0;
    }
    if (uVar17 * (long)sVar1 < 0x33) {
      if (iVar8 != 0) goto LAB_00fa7800;
    }
    else {
      iVar8 = iVar4 * *(short *)(*(long *)(param_1 + 0x60) + 0x238) * 3;
      if (iVar8 < 2000) {
        uVar9 = (undefined2)(iVar8 / 0x28);
      }
      else {
        uVar9 = 0x32;
      }
      *(undefined2 *)(param_1 + 2) = uVar9;
      param_1[0x5a] = 0;
    }
  }
  if ((int)sVar7 / 0x50 == (int)(short)param_1[2]) {
    param_1[0x59] = 0;
  }
  else if ((int)(short)param_1[2] < (int)sVar7 / 0x50) {
    uVar14 = *(undefined8 *)(param_1 + 0x5e);
    iVar8 = WebRtc_available_read(uVar14);
    WebRtc_MoveReadPtr(uVar14,iVar8 + (short)param_1[2] * -0x50);
    param_1[0x59] = 0;
  }
LAB_00fa7800:
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13;
}


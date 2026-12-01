// rea decompile_all
// name: WebRtcAecm_ProcessFrame
// address: 0xfa82e0
// body: available
// range: 0xfa82e0-0xfa8607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfa8604 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebRtcAecm_ProcessFrame(AecmCore*, short const*, short const*, short const*, short*) */

void WebRtcAecm_ProcessFrame
               (AecmCore *param_1,short *param_2,short *param_3,short *param_4,short *param_5)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  short *local_338;
  short *local_330;
  short *psStack_328;
  short *local_320;
  undefined1 auStack_318 [128];
  undefined1 auStack_298 [128];
  undefined1 auStack_218 [128];
  undefined1 auStack_198 [168];
  short asStack_f0 [68];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_320 = (short *)0x0;
  iVar2 = *(int *)param_1;
  uVar7 = 0x50;
  if (iVar2 < 0xb1) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0x100 - (long)iVar2;
    memcpy(param_1 + (long)iVar2 * 2 + 0x38,param_2,lVar8 * 2);
    uVar6 = 0x50 - (int)lVar8;
    uVar7 = (ulong)uVar6;
    *(undefined4 *)param_1 = 0;
    if ((int)uVar6 < 0x101) {
      iVar2 = 0;
    }
    else {
      memcpy(param_1 + 0x38,param_2 + lVar8,0x200);
      iVar2 = 0;
      uVar7 = 0xffffff50;
      lVar8 = 0x100;
      *(undefined4 *)param_1 = 0;
    }
  }
  memcpy(param_1 + (long)iVar2 * 2 + 0x38,param_2 + lVar8,
         -(uVar7 >> 0x1f) & 0xfffffffe00000000 | uVar7 << 1);
  iVar2 = *(int *)(param_1 + 8);
  uVar6 = (*(int *)(param_1 + 0xc) - iVar2) + *(int *)(param_1 + 4);
  uVar6 = uVar6 + ((((iVar2 + 0xff) - *(int *)(param_1 + 0xc)) - *(int *)(param_1 + 4)) +
                   (uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU)) & 0xffffff00);
  *(int *)param_1 = *(int *)param_1 + (int)uVar7;
  if (0xff < (int)uVar6) {
    uVar5 = 0xfffffe00;
    if (-0x200 < (int)~uVar6) {
      uVar5 = ~uVar6;
    }
    uVar6 = (uVar6 - 0x100) - (uVar6 + uVar5 + 0x100 & 0xffffff00);
  }
  uVar7 = 0x50;
  *(uint *)(param_1 + 4) = uVar6;
  *(int *)(param_1 + 0xc) = iVar2;
  if ((int)uVar6 < 0xb1) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0x100 - (long)(int)uVar6;
    memcpy(auStack_198,param_1 + (long)(int)uVar6 * 2 + 0x38,lVar8 * 2);
    uVar6 = 0x50 - (int)lVar8;
    uVar7 = (ulong)uVar6;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((int)uVar6 < 0x101) {
      uVar6 = 0;
    }
    else {
      memcpy(auStack_198 + lVar8 * 2,param_1 + 0x38,0x200);
      uVar6 = 0;
      uVar7 = 0xffffff50;
      lVar8 = 0x100;
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  memcpy(auStack_198 + lVar8 * 2,param_1 + (long)(int)uVar6 * 2 + 0x38,
         -(uVar7 >> 0x1f) & 0xfffffffe00000000 | uVar7 << 1);
  *(uint *)(param_1 + 4) = uVar6 + (int)uVar7;
  WebRtc_WriteBuffer(*(undefined8 *)(param_1 + 0x18),auStack_198,0x50);
  WebRtc_WriteBuffer(*(undefined8 *)(param_1 + 0x20),param_3,0x50);
  if (param_4 != (short *)0x0) {
    WebRtc_WriteBuffer(*(undefined8 *)(param_1 + 0x28),param_4,0x50);
  }
  uVar7 = WebRtc_available_read(*(undefined8 *)(param_1 + 0x18));
  if (0x3f < uVar7) {
    do {
      local_330 = (short *)0x0;
      psStack_328 = (short *)0x0;
      WebRtc_ReadBuffer(*(undefined8 *)(param_1 + 0x18),&psStack_328,auStack_218,0x40);
      WebRtc_ReadBuffer(*(undefined8 *)(param_1 + 0x20),&local_330,auStack_298,0x40);
      if (param_4 == (short *)0x0) {
        psVar4 = (short *)0x0;
      }
      else {
        local_338 = (short *)0x0;
        WebRtc_ReadBuffer(*(undefined8 *)(param_1 + 0x28),&local_338,auStack_318,0x40);
        psVar4 = local_338;
      }
      iVar2 = WebRtcAecm_ProcessBlock(param_1,psStack_328,local_330,psVar4,asStack_f0);
      if (iVar2 == -1) {
        uVar3 = 0xffffffff;
        goto LAB_00fa85d4;
      }
      WebRtc_WriteBuffer(*(undefined8 *)(param_1 + 0x30),asStack_f0,0x40);
      uVar7 = WebRtc_available_read(*(undefined8 *)(param_1 + 0x18));
    } while (0x3f < uVar7);
  }
  iVar2 = WebRtc_available_read(*(undefined8 *)(param_1 + 0x30));
  if (iVar2 < 0x50) {
    WebRtc_MoveReadPtr(*(undefined8 *)(param_1 + 0x30),iVar2 + -0x50);
  }
  WebRtc_ReadBuffer(*(undefined8 *)(param_1 + 0x30),&local_320,param_5,0x50);
  if (local_320 != param_5) {
    memcpy(param_5,local_320,0xa0);
  }
  uVar3 = 0;
LAB_00fa85d4:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


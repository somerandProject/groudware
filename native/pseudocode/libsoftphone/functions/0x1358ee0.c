// rea decompile_all
// name: std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get
// address: 0x1358ee0
// body: available
// range: 0x1358ee0-0x135956f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135956c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, tm*, char, char) const */

void std::__ndk1::
     time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get
               (time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,uint *param_5,
               int *param_6,undefined1 param_7)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  long lVar6;
  int iVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  uint uVar12;
  code *pcVar13;
  long lVar14;
  __shared_count *local_a0;
  undefined8 local_98;
  undefined4 **local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined1 uStack_7c;
  undefined2 uStack_7b;
  undefined4 uStack_79;
  byte abStack_75 [13];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  *param_5 = 0;
  local_98 = param_2;
  ios_base::getloc();
  abStack_75[5] = 0;
  abStack_75[6] = 0;
  abStack_75[7] = 0;
  abStack_75[8] = 0;
  abStack_75[9] = 0;
  abStack_75[10] = 0;
  abStack_75[0xb] = 0;
  abStack_75[0xc] = 0;
  local_80 = 0x14ad1d0;
  uStack_7c = 0;
  uStack_7b = 0;
  uStack_79 = 0x36aafc00;
  abStack_75[0] = 1;
  abStack_75[1] = 0;
  abStack_75[2] = 0;
  abStack_75[3] = 0;
  abStack_75[4] = 0;
  if (ctype<char>::id != -1) {
    local_88 = &local_80;
    local_90 = &local_88;
                    /* try { // try from 01358f70 to 01358f87 has its CatchHandler @ 01359570 */
    __call_once((ulong *)&ctype<char>::id,&local_90,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((ulong)(*(long *)(local_a0 + 0x18) - *(long *)(local_a0 + 0x10) >> 3) <=
       (long)DAT_014ad1d8 - 1U) ||
     (lVar14 = *(long *)(*(long *)(local_a0 + 0x10) + ((long)DAT_014ad1d8 - 1U) * 8), lVar14 == 0))
  {
                    /* try { // try from 01359568 to 0135956b has its CatchHandler @ 01359570 */
    uVar11 = FUN_01369ecc();
    goto LAB_0135956c;
  }
  __shared_count::__release_shared(local_a0);
  switch(param_7) {
  case 0x25:
    __get_percent(param_1,&local_98,param_3,param_5,lVar14);
    break;
  default:
code_r0x01359494:
    uVar12 = *param_5;
    goto LAB_01359498;
  case 0x41:
  case 0x61:
    lVar8 = (*(code *)**(undefined8 **)(param_1 + 0x10))(param_1 + 0x10);
    lVar14 = FUN_0134ba28(&local_98,param_3,lVar8,lVar8 + 0x150,lVar14,param_5,0);
    if (lVar14 - lVar8 < 0x150) {
      lVar14 = (lVar14 - lVar8 >> 3) * -0x5555555555555555;
      auVar5 = SEXT816(lVar14) * SEXT816(0x4924924924924925);
      param_6[6] = (int)lVar14 + ((int)(auVar5._8_8_ >> 1) - (auVar5._12_4_ >> 0x1f)) * -7;
    }
    break;
  case 0x42:
  case 0x62:
  case 0x68:
    lVar8 = (**(code **)(*(long *)(param_1 + 0x10) + 8))(param_1 + 0x10);
    lVar14 = FUN_0134ba28(&local_98,param_3,lVar8,lVar8 + 0x240,lVar14,param_5,0);
    if (lVar14 - lVar8 < 0x240) {
      lVar14 = (lVar14 - lVar8 >> 3) * -0x5555555555555555;
      param_6[4] = (int)lVar14 +
                   ((int)((ulong)(lVar14 / 6 + (lVar14 >> 0x3f)) >> 1) - (int)(lVar14 >> 0x3f)) *
                   -0xc;
    }
    break;
  case 0x44:
    uVar11 = 0x79252f64252f6d25;
    goto LAB_01359370;
  case 0x46:
    uVar11 = 0x64252d6d252d5925;
    goto LAB_01359370;
  case 0x48:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,2);
    uVar12 = *param_5;
    if (iVar7 < 0x18) {
LAB_013592fc:
      if ((uVar12 >> 2 & 1) == 0) {
        param_6[2] = iVar7;
        break;
      }
    }
    goto LAB_01359498;
  case 0x49:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,2);
    uVar12 = *param_5;
    if (iVar7 - 1U < 0xc) goto LAB_013592fc;
LAB_01359498:
    *param_5 = uVar12 | 4;
    break;
  case 0x4d:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,2);
    uVar12 = *param_5;
    if ((0x3b < iVar7) || ((uVar12 >> 2 & 1) != 0)) goto LAB_01359498;
    param_6[1] = iVar7;
    break;
  case 0x52:
    pbVar9 = (byte *)&uStack_7b;
    uStack_7c = 0x4d;
    local_80 = 0x253a4825;
    goto LAB_01359380;
  case 0x53:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,2);
    uVar12 = *param_5;
    if ((0x3c < iVar7) || ((uVar12 >> 2 & 1) != 0)) goto LAB_01359498;
    *param_6 = iVar7;
    break;
  case 0x54:
    uVar11 = 0x53253a4d253a4825;
LAB_01359370:
    pbVar9 = (byte *)((long)&uStack_79 + 1);
    local_80 = (undefined4)uVar11;
    uStack_7c = (undefined1)((ulong)uVar11 >> 0x20);
    uStack_7b = (undefined2)((ulong)uVar11 >> 0x28);
    uStack_79._0_1_ = (undefined1)((ulong)uVar11 >> 0x38);
LAB_01359380:
    pbVar10 = (byte *)&local_80;
LAB_01359384:
    local_98 = get(param_1,local_98,param_3,param_4,param_5,param_6,pbVar10,pbVar9);
    break;
  case 0x58:
    pcVar13 = *(code **)(*(long *)(param_1 + 0x10) + 0x30);
    goto LAB_013591ec;
  case 0x59:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,4);
    if (((byte)*param_5 >> 2 & 1) == 0) {
      param_6[5] = iVar7 + -0x76c;
    }
    break;
  case 99:
    pcVar13 = *(code **)(*(long *)(param_1 + 0x10) + 0x18);
LAB_013591ec:
    pbVar9 = (byte *)(*pcVar13)();
    uVar4 = *(ulong *)(pbVar9 + 8);
    pbVar10 = *(byte **)(pbVar9 + 0x10);
    if ((*pbVar9 & 1) == 0) {
      pbVar10 = pbVar9 + 1;
      uVar4 = (ulong)(*pbVar9 >> 1);
    }
    pbVar9 = pbVar10 + uVar4;
    goto LAB_01359384;
  case 100:
  case 0x65:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,2);
    uVar12 = *param_5;
    if ((0x1e < iVar7 - 1U) || ((uVar12 >> 2 & 1) != 0)) goto LAB_01359498;
    param_6[3] = iVar7;
    break;
  case 0x6a:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,3);
    uVar12 = *param_5;
    if ((0x16d < iVar7) || ((uVar12 >> 2 & 1) != 0)) goto LAB_01359498;
    param_6[7] = iVar7;
    break;
  case 0x6d:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,2);
    uVar12 = *param_5;
    if ((0xc < iVar7) || ((uVar12 >> 2 & 1) != 0)) goto LAB_01359498;
    param_6[4] = iVar7 + -1;
    break;
  case 0x6e:
  case 0x74:
    __get_white_space(param_1,&local_98,param_3,param_5,lVar14);
    break;
  case 0x70:
    pbVar9 = (byte *)(**(code **)(*(long *)(param_1 + 0x10) + 0x10))(param_1 + 0x10);
    uVar4 = (ulong)(*pbVar9 >> 1);
    if ((*pbVar9 & 1) != 0) {
      uVar4 = *(ulong *)(pbVar9 + 8);
    }
    uVar3 = (ulong)(pbVar9[0x18] >> 1);
    if ((pbVar9[0x18] & 1) != 0) {
      uVar3 = *(ulong *)(pbVar9 + 0x20);
    }
    if (uVar4 + uVar3 == 0) goto code_r0x01359494;
    pbVar10 = (byte *)FUN_0134ba28(&local_98,param_3,pbVar9,pbVar9 + 0x30,lVar14,param_5,0);
    iVar7 = param_6[2];
    if ((pbVar10 == pbVar9) && (iVar7 == 0xc)) {
      param_6[2] = 0;
    }
    else if (((long)pbVar10 - (long)pbVar9 == 0x18) && (iVar7 < 0xc)) {
      param_6[2] = iVar7 + 0xc;
    }
    break;
  case 0x72:
    pbVar9 = abStack_75;
    local_80 = 0x253a4925;
    uStack_7c = 0x4d;
    uStack_7b = 0x253a;
    uStack_79 = 0x70252053;
    goto LAB_01359380;
  case 0x77:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,1);
    uVar12 = *param_5;
    if ((6 < iVar7) || ((uVar12 >> 2 & 1) != 0)) goto LAB_01359498;
    param_6[6] = iVar7;
    break;
  case 0x78:
    uVar11 = (**(code **)(*(long *)param_1 + 0x28))
                       (param_1,local_98,param_3,param_4,param_5,param_6);
    goto LAB_013594a4;
  case 0x79:
    iVar7 = FUN_01359d58(&local_98,param_3,param_5,lVar14,4);
    if (((byte)*param_5 >> 2 & 1) == 0) {
      iVar1 = iVar7 + 0x76c;
      if (99 < iVar7) {
        iVar1 = iVar7;
      }
      iVar2 = iVar7 + 2000;
      if (0x44 < iVar7) {
        iVar2 = iVar1;
      }
      param_6[5] = iVar2 + -0x76c;
    }
  }
  uVar11 = local_98;
LAB_013594a4:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_0135956c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
}


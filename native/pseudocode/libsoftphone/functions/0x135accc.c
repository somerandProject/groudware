// rea decompile_all
// name: std::__ndk1::time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get
// address: 0x135accc
// body: available
// range: 0x135accc-0x135b34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135b348 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, unsigned int&, tm*, char, char)
   const */

void std::__ndk1::
     time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
     do_get(time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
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
  undefined8 **ppuVar12;
  uint uVar13;
  code *pcVar14;
  undefined8 *puVar15;
  long lVar16;
  __shared_count *local_c0;
  undefined8 local_b8;
  undefined8 ***local_b0;
  undefined8 **local_a8;
  undefined8 *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 local_84;
  byte abStack_80 [24];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  *param_5 = 0;
  local_b8 = param_2;
  ios_base::getloc();
  local_90 = 0;
  local_a0 = &ctype<wchar_t>::id;
  pcStack_98 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_a8 = &local_a0;
    local_b0 = &local_a8;
                    /* try { // try from 0135ad5c to 0135ad73 has its CatchHandler @ 0135b34c */
    __call_once((ulong *)&ctype<wchar_t>::id,&local_b0,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((ulong)(*(long *)(local_c0 + 0x18) - *(long *)(local_c0 + 0x10) >> 3) <=
       (long)DAT_014ad1c8 - 1U) ||
     (lVar16 = *(long *)(*(long *)(local_c0 + 0x10) + ((long)DAT_014ad1c8 - 1U) * 8), lVar16 == 0))
  {
                    /* try { // try from 0135b344 to 0135b347 has its CatchHandler @ 0135b34c */
    uVar11 = FUN_01369ecc();
    goto LAB_0135b348;
  }
  __shared_count::__release_shared(local_c0);
  switch(param_7) {
  case 0x25:
    __get_percent(param_1,&local_b8,param_3,param_5,lVar16);
    break;
  default:
code_r0x0135b270:
    uVar13 = *param_5;
    goto LAB_0135b274;
  case 0x41:
  case 0x61:
    lVar8 = (*(code *)**(undefined8 **)(param_1 + 0x10))(param_1 + 0x10);
    lVar16 = FUN_0134f3ac(&local_b8,param_3,lVar8,lVar8 + 0x150,lVar16,param_5,0);
    if (lVar16 - lVar8 < 0x150) {
      lVar16 = (lVar16 - lVar8 >> 3) * -0x5555555555555555;
      auVar5 = SEXT816(lVar16) * SEXT816(0x4924924924924925);
      param_6[6] = (int)lVar16 + ((int)(auVar5._8_8_ >> 1) - (auVar5._12_4_ >> 0x1f)) * -7;
    }
    break;
  case 0x42:
  case 0x62:
  case 0x68:
    lVar8 = (**(code **)(*(long *)(param_1 + 0x10) + 8))(param_1 + 0x10);
    lVar16 = FUN_0134f3ac(&local_b8,param_3,lVar8,lVar8 + 0x240,lVar16,param_5,0);
    if (lVar16 - lVar8 < 0x240) {
      lVar16 = (lVar16 - lVar8 >> 3) * -0x5555555555555555;
      param_6[4] = (int)lVar16 +
                   ((int)((ulong)(lVar16 / 6 + (lVar16 >> 0x3f)) >> 1) - (int)(lVar16 >> 0x3f)) *
                   -0xc;
    }
    break;
  case 0x44:
    puVar15 = (undefined8 *)&DAT_002d131c;
    goto LAB_0135b148;
  case 0x46:
    puVar15 = (undefined8 *)&DAT_002d139c;
    goto LAB_0135b148;
  case 0x48:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,2);
    uVar13 = *param_5;
    if (iVar7 < 0x18) {
LAB_0135b0dc:
      if ((uVar13 >> 2 & 1) == 0) {
        param_6[2] = iVar7;
        break;
      }
    }
    goto LAB_0135b274;
  case 0x49:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,2);
    uVar13 = *param_5;
    if (iVar7 - 1U < 0xc) goto LAB_0135b0dc;
LAB_0135b274:
    *param_5 = uVar13 | 4;
    break;
  case 0x4d:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,2);
    uVar13 = *param_5;
    if ((0x3b < iVar7) || ((uVar13 >> 2 & 1) != 0)) goto LAB_0135b274;
    param_6[1] = iVar7;
    break;
  case 0x52:
    pbVar9 = (byte *)((long)&local_90 + 4);
    pcStack_98 = (code *)0x250000003a;
    local_a0 = (undefined8 *)0x4800000025;
    local_90 = CONCAT44(local_90._4_4_,0x4d);
    goto LAB_0135b15c;
  case 0x53:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,2);
    uVar13 = *param_5;
    if ((0x3c < iVar7) || ((uVar13 >> 2 & 1) != 0)) goto LAB_0135b274;
    *param_6 = iVar7;
    break;
  case 0x54:
    puVar15 = (undefined8 *)&DAT_002d129c;
LAB_0135b148:
    pcStack_98 = (code *)puVar15[1];
    local_a0 = (undefined8 *)*puVar15;
    local_90 = puVar15[2];
    pbVar9 = abStack_80;
    uStack_88 = (undefined4)puVar15[3];
    local_84 = (undefined4)((ulong)puVar15[3] >> 0x20);
LAB_0135b15c:
    ppuVar12 = &local_a0;
LAB_0135b160:
    local_b8 = get(param_1,local_b8,param_3,param_4,param_5,param_6,ppuVar12,pbVar9);
    break;
  case 0x58:
    pcVar14 = *(code **)(*(long *)(param_1 + 0x10) + 0x30);
    goto LAB_0135afd4;
  case 0x59:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,4);
    if (((byte)*param_5 >> 2 & 1) == 0) {
      param_6[5] = iVar7 + -0x76c;
    }
    break;
  case 99:
    pcVar14 = *(code **)(*(long *)(param_1 + 0x10) + 0x18);
LAB_0135afd4:
    pbVar9 = (byte *)(*pcVar14)();
    ppuVar12 = (undefined8 **)(pbVar9 + 4);
    uVar3 = (ulong)(*pbVar9 >> 1);
    if ((*pbVar9 & 1) != 0) {
      ppuVar12 = *(undefined8 ***)(pbVar9 + 0x10);
      uVar3 = *(ulong *)(pbVar9 + 8);
    }
    pbVar9 = (byte *)((long)ppuVar12 + uVar3 * 4);
    goto LAB_0135b160;
  case 100:
  case 0x65:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,2);
    uVar13 = *param_5;
    if ((0x1e < iVar7 - 1U) || ((uVar13 >> 2 & 1) != 0)) goto LAB_0135b274;
    param_6[3] = iVar7;
    break;
  case 0x6a:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,3);
    uVar13 = *param_5;
    if ((0x16d < iVar7) || ((uVar13 >> 2 & 1) != 0)) goto LAB_0135b274;
    param_6[7] = iVar7;
    break;
  case 0x6d:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,2);
    uVar13 = *param_5;
    if ((0xc < iVar7) || ((uVar13 >> 2 & 1) != 0)) goto LAB_0135b274;
    param_6[4] = iVar7 + -1;
    break;
  case 0x6e:
  case 0x74:
    __get_white_space(param_1,&local_b8,param_3,param_5,lVar16);
    break;
  case 0x70:
    pbVar9 = (byte *)(**(code **)(*(long *)(param_1 + 0x10) + 0x10))(param_1 + 0x10);
    uVar3 = (ulong)(*pbVar9 >> 1);
    if ((*pbVar9 & 1) != 0) {
      uVar3 = *(ulong *)(pbVar9 + 8);
    }
    uVar4 = (ulong)(pbVar9[0x18] >> 1);
    if ((pbVar9[0x18] & 1) != 0) {
      uVar4 = *(ulong *)(pbVar9 + 0x20);
    }
    if (uVar3 + uVar4 == 0) goto code_r0x0135b270;
    pbVar10 = (byte *)FUN_0134f3ac(&local_b8,param_3,pbVar9,pbVar9 + 0x30,lVar16,param_5,0);
    iVar7 = param_6[2];
    if ((pbVar10 == pbVar9) && (iVar7 == 0xc)) {
      param_6[2] = 0;
    }
    else if (((long)pbVar10 - (long)pbVar9 == 0x18) && (iVar7 < 0xc)) {
      param_6[2] = iVar7 + 0xc;
    }
    break;
  case 0x72:
    pbVar9 = abStack_80 + 0xc;
    pcStack_98 = (code *)0x250000003a;
    local_a0 = (undefined8 *)0x4900000025;
    uStack_88 = 0x25;
    local_90 = 0x3a0000004d;
    abStack_80[4] = 0x25;
    abStack_80[5] = 0;
    abStack_80[6] = 0;
    abStack_80[7] = 0;
    abStack_80[8] = 0x70;
    abStack_80[9] = 0;
    abStack_80[10] = 0;
    abStack_80[0xb] = 0;
    local_84 = 0x53;
    abStack_80[0] = 0x20;
    abStack_80[1] = 0;
    abStack_80[2] = 0;
    abStack_80[3] = 0;
    goto LAB_0135b15c;
  case 0x77:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,1);
    uVar13 = *param_5;
    if ((6 < iVar7) || ((uVar13 >> 2 & 1) != 0)) goto LAB_0135b274;
    param_6[6] = iVar7;
    break;
  case 0x78:
    uVar11 = (**(code **)(*(long *)param_1 + 0x28))
                       (param_1,local_b8,param_3,param_4,param_5,param_6);
    goto LAB_0135b280;
  case 0x79:
    iVar7 = FUN_0135bbcc(&local_b8,param_3,param_5,lVar16,4);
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
  uVar11 = local_b8;
LAB_0135b280:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_0135b348:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
}


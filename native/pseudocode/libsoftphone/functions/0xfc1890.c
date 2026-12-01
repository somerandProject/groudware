// rea decompile_all
// name: FUN_00fc1890
// address: 0xfc1890
// body: available
// range: 0xfc1890-0xfc2067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fc2028) */
/* WARNING: Removing unreachable block (ram,0x00fc1fdc) */
/* WARNING: Removing unreachable block (ram,0x00fc1fec) */
/* WARNING: Removing unreachable block (ram,0x00fc1fbc) */
/* WARNING: Removing unreachable block (ram,0x00fc1f2c) */
/* WARNING: Removing unreachable block (ram,0x00fc1f0c) */
/* WARNING: Removing unreachable block (ram,0x00fc1ed4) */
/* WARNING: Removing unreachable block (ram,0x00fc1eec) */
/* WARNING: Removing unreachable block (ram,0x00fc1e9c) */
/* WARNING: Removing unreachable block (ram,0x00fc1eb4) */
/* WARNING: Removing unreachable block (ram,0x00fc1e5c) */
/* WARNING: Removing unreachable block (ram,0x00fc1e1c) */
/* WARNING: Removing unreachable block (ram,0x00fc1dfc) */
/* WARNING: Removing unreachable block (ram,0x00fc1dac) */
/* WARNING: Removing unreachable block (ram,0x00fc1dc4) */
/* WARNING: Removing unreachable block (ram,0x00fc1ddc) */
/* WARNING: Removing unreachable block (ram,0x00fc1d5c) */
/* WARNING: Removing unreachable block (ram,0x00fc1d74) */
/* WARNING: Removing unreachable block (ram,0x00fc1d8c) */
/* WARNING: Removing unreachable block (ram,0x00fc1cfc) */
/* WARNING: Removing unreachable block (ram,0x00fc2048) */
/* WARNING: Removing unreachable block (ram,0x00fc1d2c) */
/* WARNING: Removing unreachable block (ram,0x00fc1f74) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff88 : 0x00fc1e08 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00fc1890(int param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *local_78;
  ulong local_70;
  undefined4 local_68;
  
  lVar1 = DAT_0141bc40;
  if (DAT_0141bd44 != 0) {
    FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x1f55e,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    return 0x15;
  }
  if (0x18 < param_1 - 1U) {
switchD_00fc194c_caseD_e:
    return 1;
  }
  local_70 = CONCAT44(local_70._4_4_,param_3);
  switch(param_1) {
  case 1:
    _DAT_0141bbdc = 0;
    break;
  case 2:
    _DAT_0141bbdc = 1;
    break;
  case 3:
    _DAT_0141bbdc = 0x100000001;
    break;
  case 4:
    DAT_0141bc28 = local_78[5];
    DAT_0141bc20 = local_78[4];
    DAT_0141bc38 = local_78[7];
    _DAT_0141bc30 = local_78[6];
    DAT_0141bc08 = local_78[1];
    DAT_0141bc00 = *local_78;
    DAT_0141bc18 = local_78[3];
    DAT_0141bc10 = local_78[2];
    break;
  case 5:
    if (DAT_0141bc00 == 0) {
      FUN_00fc1890(4,&PTR_LAB_013f1848);
      local_78 = param_2;
    }
    lVar7 = DAT_0141bc38;
    lVar6 = _DAT_0141bc30;
    lVar5 = DAT_0141bc20;
    lVar4 = DAT_0141bc18;
    lVar3 = DAT_0141bc10;
    lVar2 = DAT_0141bc08;
    lVar1 = DAT_0141bc00;
    local_78[5] = DAT_0141bc28;
    local_78[4] = lVar5;
    local_78[7] = lVar7;
    local_78[6] = lVar6;
    local_78[1] = lVar2;
    *local_78 = lVar1;
    local_78[3] = lVar4;
    local_78[2] = lVar3;
    break;
  case 6:
    DAT_0141bd24 = local_68;
    DAT_0141bd18 = param_2;
    DAT_0141bd20 = param_3;
    break;
  case 7:
    DAT_0141bd34 = local_68;
    DAT_0141bd28 = param_2;
    DAT_0141bd30 = param_3;
    break;
  default:
    goto switchD_00fc194c_caseD_e;
  case 9:
    DAT_0141bbd8 = local_78._0_4_;
    break;
  case 10:
    lRam000000000141bc48 = local_78[1];
    DAT_0141bc40 = *local_78;
    DAT_0141bc68 = local_78[5];
    DAT_0141bc60 = local_78[4];
    _DAT_0141bc78 = local_78[7];
    DAT_0141bc70 = local_78[6];
    DAT_0141bc80 = local_78[8];
    DAT_0141bc58 = local_78[3];
    DAT_0141bc50 = local_78[2];
    break;
  case 0xb:
    local_78[1] = lRam000000000141bc48;
    *local_78 = lVar1;
    lVar6 = DAT_0141bc80;
    lVar5 = _DAT_0141bc78;
    lVar4 = DAT_0141bc70;
    lVar3 = DAT_0141bc60;
    lVar2 = DAT_0141bc58;
    lVar1 = DAT_0141bc50;
    local_78[5] = DAT_0141bc68;
    local_78[4] = lVar3;
    local_78[7] = lVar5;
    local_78[6] = lVar4;
    local_78[8] = lVar6;
    local_78[3] = lVar2;
    local_78[2] = lVar1;
    break;
  case 0xd:
    local_78._0_4_ = SUB84(param_2,0);
    DAT_0141bbf4 = local_78._0_4_;
    DAT_0141bbf8 = param_3;
    break;
  case 0xe:
    break;
  case 0x10:
    DAT_0141bd70 = local_70;
    DAT_0141bd68 = param_2;
    break;
  case 0x11:
    DAT_0141bbe4 = local_78._0_4_;
    break;
  case 0x12:
    lRam000000000141bca0 = local_78[3];
    DAT_0141bc98 = local_78[2];
    DAT_0141bcb0 = local_78[5];
    DAT_0141bca8 = local_78[4];
    DAT_0141bc90 = local_78[1];
    _DAT_0141bc88 = *local_78;
    DAT_0141bcd0 = local_78[9];
    DAT_0141bcc8 = local_78[8];
    DAT_0141bce0 = local_78[0xb];
    DAT_0141bcd8 = local_78[10];
    DAT_0141bce8 = local_78[0xc];
    DAT_0141bcc0 = local_78[7];
    DAT_0141bcb8 = local_78[6];
    break;
  case 0x13:
    if (DAT_0141bc98 == 0) {
      FUN_00fc1890(0x12,&DAT_013f1888);
      local_78 = param_2;
    }
    lVar5 = DAT_0141bcb0;
    lVar4 = DAT_0141bca8;
    lVar3 = DAT_0141bc98;
    lVar2 = DAT_0141bc90;
    lVar1 = _DAT_0141bc88;
    local_78[3] = lRam000000000141bca0;
    local_78[2] = lVar3;
    local_78[5] = lVar5;
    local_78[4] = lVar4;
    local_78[1] = lVar2;
    *local_78 = lVar1;
    lVar6 = DAT_0141bce8;
    lVar5 = DAT_0141bce0;
    lVar4 = DAT_0141bcd8;
    lVar3 = DAT_0141bcc8;
    lVar2 = DAT_0141bcc0;
    lVar1 = DAT_0141bcb8;
    local_78[9] = DAT_0141bcd0;
    local_78[8] = lVar3;
    local_78[0xb] = lVar5;
    local_78[10] = lVar4;
    local_78[0xc] = lVar6;
    local_78[7] = lVar2;
    local_78[6] = lVar1;
    break;
  case 0x14:
    DAT_0141bbe8 = local_78._0_4_;
    break;
  case 0x16:
    uVar8 = (ulong)param_2 & ((long)param_2 >> 0x3f ^ 0xffffffffffffffffU);
    if (0x7ffeffff < local_70) {
      local_70 = 0x7fff0000;
    }
    DAT_0141bd08 = local_70;
    if (uVar8 <= local_70) {
      DAT_0141bd08 = uVar8;
    }
    DAT_0141bd10 = local_70;
    break;
  case 0x18:
    *(undefined4 *)local_78 = 0xf8;
    break;
  case 0x19:
    DAT_0141bd40 = local_78._0_4_;
  }
  return 0;
}


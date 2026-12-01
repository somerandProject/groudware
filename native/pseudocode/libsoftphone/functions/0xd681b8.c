// rea decompile_all
// name: FUN_00d681b8
// address: 0xd681b8
// body: available
// range: 0xd681b8-0xd6853b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d681b8(undefined8 param_1,long param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  char *pcVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  char *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  undefined2 local_a8 [4];
  undefined6 local_a0;
  undefined2 uStack_9a;
  undefined1 auStack_98 [6];
  undefined2 uStack_92;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined6 uStack_70;
  undefined2 local_6a;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined6 uStack_60;
  undefined2 local_5a;
  undefined4 uStack_58;
  undefined2 uStack_54;
  long *local_50;
  long *local_48;
  
  if ((*param_3 == 0) || (*(long *)(param_3 + 0x16) != 0)) goto LAB_00d681e8;
  plVar4 = operator_new(0x28);
  plVar4[3] = 0;
  *(undefined8 *)((long)plVar4 + 0x1f) = 0;
  *plVar4 = (long)&PTR_LAB_013d1e30;
  plVar4[1] = 0x100000001;
  plVar9 = plVar4 + 2;
  *plVar9 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  local_5a = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  local_6a = 0;
  local_50 = plVar9;
  local_48 = plVar4;
                    /* try { // try from 00d68254 to 00d68257 has its CatchHandler @ 00d6857c */
  uVar5 = FUN_012373e8();
  local_a0 = (undefined6)uVar5;
  uStack_9a = 0;
  auStack_98 = (undefined1  [6])0x0;
  local_e0 = (char *)0x0;
                    /* try { // try from 00d68264 to 00d6829f has its CatchHandler @ 00d68580 */
  FUN_01236efc(&local_e0,&local_a0);
  local_e0 = local_e0 + -0x3f480;
  FUN_01236fd0(&uStack_60);
  local_e0 = local_e0 + 0x93a80;
  FUN_01236fd0(&uStack_70);
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  local_a0 = SUB86(auStack_98 + 4,0);
  uStack_9a = (undefined2)((ulong)(auStack_98 + 4) >> 0x30);
  auStack_98 = (undefined1  [6])0x0;
  uStack_92 = 0;
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  uStack_88 = 0;
  uStack_78 = 0;
  local_e0 = "Acrobits SRTP+DTLS";
  uStack_d8._0_4_ = 0x12;
                    /* try { // try from 00d682d0 to 00d682db has its CatchHandler @ 00d6856c */
  FUN_0121cc9c(&local_a0,&local_e0);
  local_e0 = "Acrobits";
  uStack_d8._0_4_ = 8;
                    /* try { // try from 00d682f4 to 00d682fb has its CatchHandler @ 00d68568 */
  FUN_0121cc9c(&local_90,&local_e0);
  local_e0 = "Prague";
  uStack_d8._0_4_ = 6;
                    /* try { // try from 00d68314 to 00d6831b has its CatchHandler @ 00d68564 */
  FUN_0121cc9c(&local_80,&local_e0);
  local_a8[0] = 0;
  if (*(char *)(param_2 + 0x2d) == '\0') {
LAB_00d68410:
    uStack_c0 = 0;
    local_b8 = (long *)0x0;
    uStack_d8 = 0;
    local_e0 = (char *)0x0;
    uStack_c8 = 0;
    local_c1 = 0;
    uStack_d0 = 0;
                    /* try { // try from 00d68444 to 00d68453 has its CatchHandler @ 00d68554 */
    uVar8 = FUN_00da0234(plVar9,&local_a0,param_3[0xd],CONCAT26(local_5a,uStack_60),
                         (ulong)CONCAT24(uStack_54,uStack_58),CONCAT26(local_6a,uStack_70),
                         (ulong)CONCAT24(uStack_64,uStack_68),&local_e0);
    if (local_b8 != (long *)0x0) {
                    /* try { // try from 00d68468 to 00d6846f has its CatchHandler @ 00d68550 */
      (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    }
    if ((uVar8 & 1) != 0) goto LAB_00d68474;
LAB_00d68408:
    *param_3 = 0;
  }
  else {
    uVar1 = param_3[10];
    if (uVar1 != 0) {
      uVar8 = 0;
      pcVar7 = (char *)(*(long *)(param_3 + 8) + 0x11);
      do {
        if (*pcVar7 != '\0') goto LAB_00d6835c;
        uVar8 = uVar8 + 1;
        pcVar7 = pcVar7 + 0x18;
      } while (uVar1 != uVar8);
      goto LAB_00d68410;
    }
    uVar8 = 0;
LAB_00d6835c:
    if ((uint)uVar8 == uVar1) goto LAB_00d68410;
    puVar6 = (undefined8 *)(*(long *)(param_3 + 8) + (long)(int)(uint)uVar8 * 0x18);
    pcVar7 = (char *)*puVar6;
    local_e0 = "";
    if (pcVar7 != (char *)0x0) {
      local_e0 = pcVar7;
    }
    uStack_d8 = CONCAT44(uStack_d8._4_4_,*(undefined4 *)(puVar6 + 1));
                    /* try { // try from 00d6838c to 00d683a3 has its CatchHandler @ 00d6854c */
    uVar8 = FUN_0119b300(local_a8,&local_e0);
    if ((uVar8 & 1) == 0) goto LAB_00d68410;
    uVar2 = FUN_0119baa8(local_a8);
    uStack_c0 = 0;
    local_b8 = (long *)0x0;
    uStack_d8 = 0;
    local_e0 = (char *)0x0;
    uStack_c8 = 0;
    local_c1 = 0;
    uStack_d0 = 0;
                    /* try { // try from 00d683d8 to 00d683e7 has its CatchHandler @ 00d68540 */
    uVar8 = FUN_00da0d68(plVar9,&local_a0,uVar2,CONCAT26(local_5a,uStack_60),
                         (ulong)CONCAT24(uStack_54,uStack_58),CONCAT26(local_6a,uStack_70),
                         (ulong)CONCAT24(uStack_64,uStack_68),&local_e0);
    if (local_b8 != (long *)0x0) {
                    /* try { // try from 00d683fc to 00d68403 has its CatchHandler @ 00d6853c */
      (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    }
    if ((uVar8 & 1) == 0) goto LAB_00d68408;
LAB_00d68474:
    plVar10 = *(long **)(param_3 + 0x18);
    local_50 = (long *)0x0;
    local_48 = (long *)0x0;
    *(long **)(param_3 + 0x16) = plVar9;
    *(long **)(param_3 + 0x18) = plVar4;
    if ((plVar10 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar3 == 1)) {
                    /* try { // try from 00d684a0 to 00d684a7 has its CatchHandler @ 00d68544 */
      (**(code **)(*plVar10 + 0x10))(plVar10);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
  }
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  plVar4 = local_48;
  if ((local_48 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar3 == 1)) {
                    /* try { // try from 00d6850c to 00d68513 has its CatchHandler @ 00d68548 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
LAB_00d681e8:
  FUN_00d68594(param_1,param_3);
  return;
}


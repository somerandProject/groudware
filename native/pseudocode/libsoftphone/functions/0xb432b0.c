// rea decompile_all
// name: FUN_00b432b0
// address: 0xb432b0
// body: available
// range: 0xb432b0-0xb4377b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b432b0(long *param_1,undefined8 *param_2,uint param_3,int param_4)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_60;
  long *local_58;
  
  plVar2 = operator_new(0x68);
  local_60 = *param_2;
  local_58 = (long *)param_2[1];
  if (local_58 != (long *)0x0) {
    FUN_013a0a00(1,local_58 + 1);
  }
                    /* try { // try from 00b43300 to 00b4330f has its CatchHandler @ 00b437fc */
  FUN_00b4ccc0(plVar2,&local_60,param_3 & 1);
  plVar4 = local_58;
  if ((local_58 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar1 == 1)) {
                    /* try { // try from 00b43334 to 00b4333b has its CatchHandler @ 00b437f8 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (*(char *)((long)plVar2 + 0x1c) != '\0') {
    iVar1 = (int)(double)plVar2[4];
    if (iVar1 < 32000) {
      if (((iVar1 == 8000) || (iVar1 == 16000)) || (iVar1 == 0x5622)) {
LAB_00b433c8:
        if (plVar2[9] - 1U < 2) {
          lVar6 = plVar2[5];
          if (lVar6 == 0x696d6134) {
                    /* try { // try from 00b43464 to 00b4346b has its CatchHandler @ 00b437d0 */
            puVar3 = operator_new(0x98);
            iVar1 = (int)param_1[7];
            iVar5 = *(int *)((long)param_1 + 0x3c);
            *(undefined4 *)(puVar3 + 0x12) = 0x40;
            *puVar3 = &PTR_LAB_013da400;
            puVar3[1] = plVar2;
            if (iVar1 == iVar5) {
                    /* try { // try from 00b4349c to 00b434af has its CatchHandler @ 00b43798 */
              FUN_00b453e0(param_1 + 6,(long)iVar1,0,puVar3,1);
              iVar5 = (int)param_1[7];
            }
            else {
              iVar5 = iVar1 + 1;
              *(undefined8 **)(param_1[6] + (long)iVar1 * 8) = puVar3;
              *(int *)(param_1 + 7) = iVar5;
            }
            uVar7 = *(undefined8 *)(param_1[6] + (long)(iVar5 + -1) * 8);
                    /* try { // try from 00b43548 to 00b4354f has its CatchHandler @ 00b437cc */
            puVar3 = operator_new(0x10);
            iVar1 = (int)param_1[9];
            iVar5 = *(int *)((long)param_1 + 0x4c);
            *puVar3 = &PTR_LAB_013d9ff8;
            puVar3[1] = uVar7;
            if (iVar1 == iVar5) {
                    /* try { // try from 00b43570 to 00b4357f has its CatchHandler @ 00b43790 */
              FUN_00b45bbc(param_1 + 8,iVar1,0,puVar3,1);
            }
            else {
LAB_00b435dc:
              *(undefined8 **)(param_1[8] + (long)iVar1 * 8) = puVar3;
              *(int *)(param_1 + 9) = iVar1 + 1;
            }
          }
          else if (lVar6 == 0x6c70636d) {
            if (plVar2[10] != 0x10) goto LAB_00b43500;
                    /* try { // try from 00b434c4 to 00b434cb has its CatchHandler @ 00b43794 */
            puVar3 = operator_new(0x10);
            iVar1 = (int)param_1[9];
            iVar5 = *(int *)((long)param_1 + 0x4c);
            *puVar3 = &PTR_LAB_013d9ff8;
            puVar3[1] = plVar2;
            if (iVar1 != iVar5) goto LAB_00b435dc;
                    /* try { // try from 00b434ec to 00b434fb has its CatchHandler @ 00b43780 */
            FUN_00b45bbc(param_1 + 8,iVar1,0,puVar3,1);
          }
          else {
            if ((lVar6 != 0x756c6177) || (plVar2[10] != 8)) goto LAB_00b43500;
                    /* try { // try from 00b43418 to 00b4341f has its CatchHandler @ 00b437a8 */
            puVar3 = operator_new(0x10);
            iVar1 = (int)param_1[7];
            iVar5 = *(int *)((long)param_1 + 0x3c);
            *puVar3 = &PTR_LAB_013da298;
            puVar3[1] = plVar2;
            if (iVar1 == iVar5) {
                    /* try { // try from 00b43448 to 00b4345b has its CatchHandler @ 00b43784 */
              FUN_00b453e0(param_1 + 6,(long)iVar1,0,puVar3,1);
              iVar5 = (int)param_1[7];
            }
            else {
              iVar5 = iVar1 + 1;
              *(undefined8 **)(param_1[6] + (long)iVar1 * 8) = puVar3;
              *(int *)(param_1 + 7) = iVar5;
            }
            uVar7 = *(undefined8 *)(param_1[6] + (long)(iVar5 + -1) * 8);
                    /* try { // try from 00b435a0 to 00b435a7 has its CatchHandler @ 00b4378c */
            puVar3 = operator_new(0x10);
            iVar1 = (int)param_1[9];
            iVar5 = *(int *)((long)param_1 + 0x4c);
            *puVar3 = &PTR_LAB_013d9ff8;
            puVar3[1] = uVar7;
            if (iVar1 != iVar5) goto LAB_00b435dc;
                    /* try { // try from 00b435c8 to 00b435d7 has its CatchHandler @ 00b4377c */
            FUN_00b45bbc(param_1 + 8,iVar1,0,puVar3,1);
          }
          lVar6 = plVar2[9];
          *(int *)(param_1 + 0xc) = (int)(double)plVar2[4];
          if (lVar6 == 2) {
            lVar6 = param_1[8];
            iVar5 = (int)param_1[9];
            uVar7 = *(undefined8 *)(lVar6 + (long)iVar5 * 8 + -8);
                    /* try { // try from 00b43618 to 00b4361f has its CatchHandler @ 00b437c8 */
            puVar3 = operator_new(0x20);
            *(undefined4 *)(puVar3 + 2) = 0;
            iVar1 = *(int *)((long)param_1 + 0x4c);
            puVar3[3] = 0;
            *puVar3 = &PTR_LAB_013da2e0;
            puVar3[1] = uVar7;
            if (iVar5 == iVar1) {
                    /* try { // try from 00b43648 to 00b4365f has its CatchHandler @ 00b43788 */
              FUN_00b45bbc(param_1 + 8,iVar5,0,puVar3,1);
            }
            else {
              *(undefined8 **)(lVar6 + (long)iVar5 * 8) = puVar3;
              *(int *)(param_1 + 9) = iVar5 + 1;
            }
          }
          plVar4 = param_1 + 8;
          lVar6 = *plVar4;
          iVar5 = (int)param_1[9];
          uVar7 = *(undefined8 *)(lVar6 + (long)iVar5 * 8 + -8);
                    /* try { // try from 00b43684 to 00b4368b has its CatchHandler @ 00b437dc */
          puVar3 = operator_new(0x28);
          puVar3[3] = 0;
          puVar3[4] = 0;
          iVar1 = *(int *)((long)param_1 + 0x4c);
          *(undefined4 *)(puVar3 + 2) = 1;
          param_1[0xd] = (long)puVar3;
          *puVar3 = &PTR_LAB_013da328;
          puVar3[1] = uVar7;
          if (iVar5 == iVar1) {
                    /* try { // try from 00b436bc to 00b436d3 has its CatchHandler @ 00b437b0 */
            FUN_00b45bbc(plVar4,iVar5,0,puVar3,1);
            iVar1 = (int)param_1[9];
          }
          else {
            iVar1 = iVar5 + 1;
            *(undefined8 **)(lVar6 + (long)iVar5 * 8) = puVar3;
            *(int *)(param_1 + 9) = iVar1;
          }
          lVar6 = *plVar4;
          uVar7 = *(undefined8 *)(lVar6 + (long)iVar1 * 8 + -8);
                    /* try { // try from 00b436f4 to 00b436fb has its CatchHandler @ 00b437d8 */
          puVar3 = operator_new(0x18);
          *(undefined1 *)(puVar3 + 2) = 0;
          iVar5 = *(int *)((long)param_1 + 0x4c);
          param_1[0xe] = (long)puVar3;
          *puVar3 = &PTR_LAB_013da370;
          puVar3[1] = uVar7;
          if (iVar1 == iVar5) {
                    /* try { // try from 00b43728 to 00b4373b has its CatchHandler @ 00b437ac */
            FUN_00b45bbc(plVar4,(long)iVar1,0,puVar3,1);
          }
          else {
            *(undefined8 **)(lVar6 + (long)iVar1 * 8) = puVar3;
            *(int *)(param_1 + 9) = iVar1 + 1;
          }
                    /* try { // try from 00b43758 to 00b4375f has its CatchHandler @ 00b437d4 */
          (**(code **)(*param_1 + 0x18))((float)param_4,param_1);
          plVar4 = (long *)param_1[5];
          param_1[5] = (long)plVar2;
          if (plVar4 == plVar2) {
            return;
          }
          if (plVar4 == (long *)0x0) {
            return;
          }
          lVar6 = *plVar4;
          goto LAB_00b43508;
        }
      }
    }
    else if (((iVar1 == 32000) || (iVar1 == 48000)) || (iVar1 == 0xac44)) goto LAB_00b433c8;
  }
LAB_00b43500:
  lVar6 = *plVar2;
  plVar4 = plVar2;
LAB_00b43508:
  (**(code **)(lVar6 + 8))(plVar4);
  return;
}

